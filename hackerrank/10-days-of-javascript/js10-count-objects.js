

/*
 * Return a count of the total number of objects 'o' satisfying o.x == o.y.
 * 
 * Parameter(s):
 * objects: an array of objects with integer properties 'x' and 'y'
 */
function getCount(objects) {
    let c=0,i;
    for(i in objects){
        if(objects[i].x==objects[i].y)
            c++;
    }
    return c;
}
