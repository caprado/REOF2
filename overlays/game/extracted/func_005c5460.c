void func_005c5460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c5460: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005c5464: sd $ra, 0($sp)
    func_001afb10();  // 1afb10                                 // 0x005c5468: jal 0x1afb10
    /* nop */                                                   // 0x005c546c: nop 
    v1 = 1;                                                     // 0x005c5470: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5c5494;                          // 0x005c5474: bne $v0, $v1, 0x5c5494
    at = 0x49 << 16;                                            // 0x005c5478: lui $at, 0x49
    at = 0x49 << 16;                                            // 0x005c547c: lui $at, 0x49
    v0 = g_004912de;  // Global at 0x004912de                   // 0x005c5480: lbu $v0, 0x12de($at)
    if (v0 == 0) goto label_0x5c54e0;                           // 0x005c5484: beqz $v0, 0x5c54e0
    v0 = 0;                                                     // 0x005c5488: move $v0, $zero
    goto label_0x5c54e0;                                        // 0x005c548c: b 0x5c54e0
    v0 = v1;                                                    // 0x005c5490: move $v0, $v1
label_0x5c5494:
    a2 = 0;                                                     // 0x005c5494: move $a2, $zero
    a1 = g_004912de;  // Global at 0x004912de                   // 0x005c5498: lbu $a1, 0x12de($at)
    at = 0x49 << 16;                                            // 0x005c549c: lui $at, 0x49
    a0 = g_00491302;  // Global at 0x00491302                   // 0x005c54a0: lbu $a0, 0x1302($at)
    goto label_0x5c54c0;                                        // 0x005c54a4: b 0x5c54c0
    a3 = 0;                                                     // 0x005c54a8: move $a3, $zero
label_0x5c54ac:
    v0 = a1 & v0;                                               // 0x005c54ac: and $v0, $a1, $v0
    if (v0 == 0) goto label_0x5c54bc;                           // 0x005c54b0: beqz $v0, 0x5c54bc
    /* nop */                                                   // 0x005c54b4: nop 
    a2 = a2 + 1;                                                // 0x005c54b8: addiu $a2, $a2, 1
label_0x5c54bc:
    a3 = a3 + 1;                                                // 0x005c54bc: addiu $a3, $a3, 1
label_0x5c54c0:
    v0 = (a3 < a0) ? 1 : 0;                                     // 0x005c54c0: slt $v0, $a3, $a0
    if (v0 != 0) goto label_0x5c54ac;                           // 0x005c54c4: bnez $v0, 0x5c54ac
    v0 = v1 << a3;                                              // 0x005c54c8: sllv $v0, $v1, $a3
    if (a2 != a0) goto label_0x5c54dc;                          // 0x005c54cc: bne $a2, $a0, 0x5c54dc
    v0 = 1;                                                     // 0x005c54d0: addiu $v0, $zero, 1
    goto label_0x5c54e4;                                        // 0x005c54d4: b 0x5c54e4
    ra = *(int64_t*)(sp);                                       // 0x005c54d8: ld $ra, 0($sp)
label_0x5c54dc:
    v0 = 0;                                                     // 0x005c54dc: move $v0, $zero
label_0x5c54e0:
    ra = *(int64_t*)(sp);                                       // 0x005c54e0: ld $ra, 0($sp)
label_0x5c54e4:
    return;                                                     // 0x005c54e4: jr $ra
    sp = sp + 0x10;                                             // 0x005c54e8: addiu $sp, $sp, 0x10
}