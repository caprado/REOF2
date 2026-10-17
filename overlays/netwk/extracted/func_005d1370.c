void func_005d1370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005d1370: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x005d1374: addiu $v1, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x005d1378: sd $ra, 0($sp)
    a3 = *(uint8_t*)((a1) + 1);                                 // 0x005d137c: lbu $a3, 1($a1)
    if (a3 == v1) goto label_0x5d13a8;                          // 0x005d1380: beq $a3, $v1, 0x5d13a8
    /* nop */                                                   // 0x005d1384: nop 
    if (a3 == 0) goto label_0x5d1398;                           // 0x005d1388: beqz $a3, 0x5d1398
    /* nop */                                                   // 0x005d138c: nop 
    goto label_0x5d13b4;                                        // 0x005d1390: b 0x5d13b4
    ra = *(int64_t*)(sp);                                       // 0x005d1394: ld $ra, 0($sp)
label_0x5d1398:
    func_005d13c0();  // 5d13c0                                 // 0x005d1398: jal 0x5d13c0
    /* nop */                                                   // 0x005d139c: nop 
    goto label_0x5d13b0;                                        // 0x005d13a0: b 0x5d13b0
    /* nop */                                                   // 0x005d13a4: nop 
label_0x5d13a8:
    func_005d1430();  // 5d1430                                 // 0x005d13a8: jal 0x5d1430
    /* nop */                                                   // 0x005d13ac: nop 
label_0x5d13b0:
    ra = *(int64_t*)(sp);                                       // 0x005d13b0: ld $ra, 0($sp)
label_0x5d13b4:
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005d13b4: sltu $v0, $zero, $v0
    return;                                                     // 0x005d13b8: jr $ra
    sp = sp + 0x10;                                             // 0x005d13bc: addiu $sp, $sp, 0x10
}