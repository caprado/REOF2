void func_001332f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001332f0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x001332f4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x001332f8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001332fc: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00133300: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00133304: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x00133308: move $s2, $a2
    if (s0 == 0) goto label_0x133324;                           // 0x0013330c: beqz $s0, 0x133324
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00133310: sd $ra, 0x18($sp)
    if (s1 == 0) { a0 = 0x22 << 16; goto label_0x133328; }      // 0x00133314: beqzl $s1, 0x133328
    /* (delay slot executed only when the branch above is taken) */  // 0x00133318: lui $a0, 0x22
    if (s2 >= 0) goto label_0x133348;                           // 0x0013331c: bgez $s2, 0x133348
    /* nop */                                                   // 0x00133320: nop 
label_0x133324:
    a0 = 0x22 << 16;                                            // 0x00133324: lui $a0, 0x22
label_0x133328:
    s0 = *(int64_t*)(sp);                                       // 0x00133328: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0013332c: ld $s1, 8($sp)
    a0 = 0x00223e80;  // a0 + 0x3e80                            // 0x00133330: addiu $a0, $a0, 0x3e80
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00133334: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00133338: ld $ra, 0x18($sp)
    return func_00127d90();  // Tail call                       // 0x0013333c: j 0x127d90
    sp = sp + 0x20;                                             // 0x00133340: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x00133344: nop 
label_0x133348:
    func_00131af8();  // 131af8                                 // 0x00133348: jal 0x131af8
    /* nop */                                                   // 0x0013334c: nop 
    func_001261a0();  // 1261a0                                 // 0x00133350: jal 0x1261a0
    /* nop */                                                   // 0x00133354: nop 
    a0 = s1;                                                    // 0x00133358: move $a0, $s1
    func_0013f020();  // 13f020                                 // 0x0013335c: jal 0x13f020
    a1 = s2;                                                    // 0x00133360: move $a1, $s2
    a0 = s0;                                                    // 0x00133364: move $a0, $s0
    if (v0 != 0) goto label_0x133398;                           // 0x00133368: bnez $v0, 0x133398
    a1 = v0;                                                    // 0x0013336c: move $a1, $v0
    func_001261b8();  // 1261b8                                 // 0x00133370: jal 0x1261b8
    /* nop */                                                   // 0x00133374: nop 
    a0 = 0x22 << 16;                                            // 0x00133378: lui $a0, 0x22
    s0 = *(int64_t*)(sp);                                       // 0x0013337c: ld $s0, 0($sp)
    a0 = 0x00223eb0;  // a0 + 0x3eb0                            // 0x00133380: addiu $a0, $a0, 0x3eb0
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00133384: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00133388: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0013338c: ld $ra, 0x18($sp)
    return func_00127d90();  // Tail call                       // 0x00133390: j 0x127d90
    sp = sp + 0x20;                                             // 0x00133394: addiu $sp, $sp, 0x20
label_0x133398:
    func_00131820();  // 131820                                 // 0x00133398: jal 0x131820
    /* nop */                                                   // 0x0013339c: nop 
    v0 = 2;                                                     // 0x001333a0: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x001333a4: sb $v0, 2($s0)
    *(uint8_t*)((s0) + 0x98) = 0;                               // 0x001333a8: sb $zero, 0x98($s0)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001333ac: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x001333b0: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001333b4: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x001333b8: ld $ra, 0x18($sp)
    return func_001261b8();  // Tail call                       // 0x001333bc: j 0x1261b8
    sp = sp + 0x20;                                             // 0x001333c0: addiu $sp, $sp, 0x20
}