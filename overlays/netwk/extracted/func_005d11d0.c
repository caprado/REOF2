void func_005d11d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a1;                                                    // 0x005d11d0: move $a2, $a1
    sp = sp + -0x10;                                            // 0x005d11d4: addiu $sp, $sp, -0x10
    a1 = 0x60 << 16;                                            // 0x005d11d8: lui $a1, 0x60
    *(uint64_t*)(sp) = ra;                                      // 0x005d11dc: sd $ra, 0($sp)
    a1 = 0x005fe6a0;  // a1 + -0x1960                           // 0x005d11e0: addiu $a1, $a1, -0x1960
    v1 = 2;                                                     // 0x005d11e4: addiu $v1, $zero, 2
    a3 = g_005fe6a0;  // Global at 0x005fe6a0                   // 0x005d11e8: lbu $a3, 0($a1)
    if (a3 == v1) goto label_0x5d1230;                          // 0x005d11ec: beq $a3, $v1, 0x5d1230
    v0 = 0;                                                     // 0x005d11f0: move $v0, $zero
    v1 = 1;                                                     // 0x005d11f4: addiu $v1, $zero, 1
    if (a3 == v1) goto label_0x5d1220;                          // 0x005d11f8: beq $a3, $v1, 0x5d1220
    /* nop */                                                   // 0x005d11fc: nop 
    if (a3 == 0) goto label_0x5d1210;                           // 0x005d1200: beqz $a3, 0x5d1210
    /* nop */                                                   // 0x005d1204: nop 
    goto label_0x5d123c;                                        // 0x005d1208: b 0x5d123c
    ra = *(int64_t*)(sp);                                       // 0x005d120c: ld $ra, 0($sp)
label_0x5d1210:
    func_005d1250();  // 5d1250                                 // 0x005d1210: jal 0x5d1250
    /* nop */                                                   // 0x005d1214: nop 
    goto label_0x5d1238;                                        // 0x005d1218: b 0x5d1238
    /* nop */                                                   // 0x005d121c: nop 
label_0x5d1220:
    func_005d1370();  // 5d1370                                 // 0x005d1220: jal 0x5d1370
    /* nop */                                                   // 0x005d1224: nop 
    goto label_0x5d1238;                                        // 0x005d1228: b 0x5d1238
    /* nop */                                                   // 0x005d122c: nop 
label_0x5d1230:
    func_005d15f0();  // 5d15f0                                 // 0x005d1230: jal 0x5d15f0
    /* nop */                                                   // 0x005d1234: nop 
label_0x5d1238:
    ra = *(int64_t*)(sp);                                       // 0x005d1238: ld $ra, 0($sp)
label_0x5d123c:
    return;                                                     // 0x005d123c: jr $ra
    sp = sp + 0x10;                                             // 0x005d1240: addiu $sp, $sp, 0x10
}