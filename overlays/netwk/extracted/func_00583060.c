void func_00583060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x00583060: addiu $sp, $sp, -0x120
    a2 = 0x100;                                                 // 0x00583064: addiu $a2, $zero, 0x100
    *(uint64_t*)(sp) = ra;                                      // 0x00583068: sd $ra, 0($sp)
    func_00583800();  // 583800                                 // 0x0058306c: jal 0x583800
    a1 = sp + 0x10;                                             // 0x00583070: addiu $a1, $sp, 0x10
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00583074: lw $v1, -0x5d74($gp)
    v0 = -0xa;                                                  // 0x00583078: addiu $v0, $zero, -0xa
    v1 = *(int8_t*)((v1) + 0x186);                              // 0x0058307c: lb $v1, 0x186($v1)
    if (v1 == v0) goto label_0x583090;                          // 0x00583080: beq $v1, $v0, 0x583090
    a1 = 0x5e << 16;                                            // 0x00583084: lui $a1, 0x5e
    goto label_0x5830ac;                                        // 0x00583088: b 0x5830ac
    v0 = 0;                                                     // 0x0058308c: move $v0, $zero
label_0x583090:
    a0 = sp + 0x10;                                             // 0x00583090: addiu $a0, $sp, 0x10
    a1 = 0x005e2bb0;  // a1 + 0x2bb0                            // 0x00583094: addiu $a1, $a1, 0x2bb0
    func_00583f50();  // 583f50                                 // 0x00583098: jal 0x583f50
    a2 = 0x20;                                                  // 0x0058309c: addiu $a2, $zero, 0x20
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005830a0: lw $v1, -0x5d74($gp)
    *(uint8_t*)((v1) + 0xf16) = v0;                             // 0x005830a4: sb $v0, 0xf16($v1)
    v0 = 0;                                                     // 0x005830a8: move $v0, $zero
label_0x5830ac:
    ra = *(int64_t*)(sp);                                       // 0x005830ac: ld $ra, 0($sp)
    return;                                                     // 0x005830b0: jr $ra
    sp = sp + 0x120;                                            // 0x005830b4: addiu $sp, $sp, 0x120
}