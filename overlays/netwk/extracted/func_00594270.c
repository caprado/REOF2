void func_00594270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00594270: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x00594274: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00594278: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059427c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00594280: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 9);                                 // 0x00594284: lbu $a0, 9($a0)
    if (a0 == v1) goto label_0x59430c;                          // 0x00594288: beq $a0, $v1, 0x59430c
    v1 = 1;                                                     // 0x0059428c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5942b8;                          // 0x00594290: beq $a0, $v1, 0x5942b8
    /* nop */                                                   // 0x00594294: nop 
    if (a0 == 0) goto label_0x5942a8;                           // 0x00594298: beqz $a0, 0x5942a8
    v1 = a0 + 1;                                                // 0x0059429c: addiu $v1, $a0, 1
    goto label_0x594348;                                        // 0x005942a0: b 0x594348
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005942a4: ld $ra, 0x10($sp)
label_0x5942a8:
    v0 = 0 | 0xffff;                                            // 0x005942a8: ori $v0, $zero, 0xffff
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005942ac: sb $v1, 9($s0)
    at = 0x31 << 16;                                            // 0x005942b0: lui $at, 0x31
    g_003137ba = v0;  // Global at 0x003137ba                   // 0x005942b4: sh $v0, 0x37ba($at)
label_0x5942b8:
    a1 = 0x59 << 16;                                            // 0x005942b8: lui $a1, 0x59
    a0 = 4;                                                     // 0x005942bc: addiu $a0, $zero, 4
    func_001b7890();  // 1b7890                                 // 0x005942c0: jal 0x1b7890
    a1 = 0x00594390;  // a1 + 0x4390                            // 0x005942c4: addiu $a1, $a1, 0x4390
    func_001b45a0();  // 1b45a0                                 // 0x005942c8: jal 0x1b45a0
    a0 = 7;                                                     // 0x005942cc: addiu $a0, $zero, 7
    v0 = g_0024ad7c;  // Global at 0x0024ad7c (gp-0x6374)       // 0x005942d0: lw $v0, -0x6374($gp)
    if (v0 != 0) goto label_0x5942ec;                           // 0x005942d4: bnez $v0, 0x5942ec
    /* nop */                                                   // 0x005942d8: nop 
    func_007d4b20();  // 7d4b20                                 // 0x005942dc: jal 0x7d4b20
    /* nop */                                                   // 0x005942e0: nop 
    v0 = 1;                                                     // 0x005942e4: addiu $v0, $zero, 1
    g_0024ad7c = v0;  // Global at 0x0024ad7c (gp-0x6374)       // 0x005942e8: sw $v0, -0x6374($gp)
label_0x5942ec:
    func_00594030();  // 594030                                 // 0x005942ec: jal 0x594030
    /* nop */                                                   // 0x005942f0: nop 
    func_007d4af0();  // 7d4af0                                 // 0x005942f4: jal 0x7d4af0
    /* nop */                                                   // 0x005942f8: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005942fc: lbu $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x00594300: addiu $v1, $v1, 1
    goto label_0x594344;                                        // 0x00594304: b 0x594344
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00594308: sb $v1, 9($s0)
label_0x59430c:
    func_005b45c0();  // 5b45c0                                 // 0x0059430c: jal 0x5b45c0
    /* nop */                                                   // 0x00594310: nop 
    if (v0 == 0) goto label_0x594344;                           // 0x00594314: beqz $v0, 0x594344
    /* nop */                                                   // 0x00594318: nop 
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x0059431c: lbu $a0, 8($s0)
    v1 = 0x64;                                                  // 0x00594320: addiu $v1, $zero, 0x64
    at = 0x33 << 16;                                            // 0x00594324: lui $at, 0x33
    a0 = a0 + 1;                                                // 0x00594328: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x0059432c: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00594330: sb $zero, 9($s0)
    g_0032cea6 = v1;  // Global at 0x0032cea6                   // 0x00594334: sh $v1, -0x315a($at)
    at = 0x33 << 16;                                            // 0x00594338: lui $at, 0x33
    func_005431e0();  // 5431e0                                 // 0x0059433c: jal 0x5431e0
    g_0032cea8 = v0;  // Global at 0x0032cea8                   // 0x00594340: sh $v0, -0x3158($at)
label_0x594344:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00594344: ld $ra, 0x10($sp)
label_0x594348:
    s0 = *(vec128_t*)(sp);                                      // 0x00594348: lq $s0, 0($sp)
    return;                                                     // 0x0059434c: jr $ra
    sp = sp + 0x20;                                             // 0x00594350: addiu $sp, $sp, 0x20
}