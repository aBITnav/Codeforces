

/*
 * Complete the vowelsAndConsonants function.
 * Print your output using 'console.log()'.
 */
function vob(a){
    return (a=='a' || a=='e' || a=='i' || a=='o' || a=='u');
}
function vowelsAndConsonants(s) {
    for(let a in s){
        if(vob(s[a])) console.log(s[a]);
    }
    for(let a in s){
        if(!vob(s[a])) console.log(s[a]);
    }
}
