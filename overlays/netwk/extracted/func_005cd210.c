void func_005cd210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005cd210: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005cd214: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cd218: sq $s0, 0($sp)
    v0 = *(int16_t*)((a1) + 4);                                 // 0x005cd21c: lh $v0, 4($a1)
    v0 = v0 + -1;                                               // 0x005cd220: addiu $v0, $v0, -1
    *(uint16_t*)((a1) + 4) = v0;                                // 0x005cd224: sh $v0, 4($a1)
    v0 = *(int16_t*)((a1) + 4);                                 // 0x005cd228: lh $v0, 4($a1)
    if (v0 < 0) goto label_0x5cd23c;                            // 0x005cd22c: bltz $v0, 0x5cd23c
    s0 = a1;                                                    // 0x005cd230: move $s0, $a1
    goto label_0x5cd280;                                        // 0x005cd234: b 0x5cd280
    v0 = -1;                                                    // 0x005cd238: addiu $v0, $zero, -1
label_0x5cd23c:
    v0 = *(uint8_t*)(s0);                                       // 0x005cd23c: lbu $v0, 0($s0)
    a0 = s0;                                                    // 0x005cd240: move $a0, $s0
    a1 = 1;                                                     // 0x005cd244: addiu $a1, $zero, 1
    v0 = v0 + 1;                                                // 0x005cd248: addiu $v0, $v0, 1
    *(uint8_t*)(s0) = v0;                                       // 0x005cd24c: sb $v0, 0($s0)
    func_005cdb70();  // 5cdb70                                 // 0x005cd250: jal 0x5cdb70
    *(uint8_t*)((s0) + 0x14) = 0;                               // 0x005cd254: sb $zero, 0x14($s0)
    a0 = s0;                                                    // 0x005cd258: move $a0, $s0
    func_005cde20();  // 5cde20                                 // 0x005cd25c: jal 0x5cde20
    a1 = 1;                                                     // 0x005cd260: addiu $a1, $zero, 1
    a1 = 1;                                                     // 0x005cd264: addiu $a1, $zero, 1
    a0 = 9;                                                     // 0x005cd268: addiu $a0, $zero, 9
    *(uint16_t*)((s0) + 0xc) = a1;                              // 0x005cd26c: sh $a1, 0xc($s0)
    a2 = s0 + 0xc;                                              // 0x005cd270: addiu $a2, $s0, 0xc
    func_0054f460();  // 54f460                                 // 0x005cd274: jal 0x54f460
    a3 = 3;                                                     // 0x005cd278: addiu $a3, $zero, 3
    v0 = -1;                                                    // 0x005cd27c: addiu $v0, $zero, -1
label_0x5cd280:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005cd280: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cd284: lq $s0, 0($sp)
    return;                                                     // 0x005cd288: jr $ra
    sp = sp + 0x20;                                             // 0x005cd28c: addiu $sp, $sp, 0x20
}