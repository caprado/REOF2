void func_006dd6e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006dd6e0: addiu $sp, $sp, -0x30
    v0 = t0 + 0xb;                                              // 0x006dd6e4: addiu $v0, $t0, 0xb
    *(uint64_t*)(sp) = s0;                                      // 0x006dd6e8: sd $s0, 0($sp)
    s0 = a2;                                                    // 0x006dd6ec: move $s0, $a2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006dd6f0: sd $ra, 0x20($sp)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x006dd6f4: slt $v0, $s0, $v0
    if (v0 == 0) goto label_0x6dd708;                           // 0x006dd6f8: beqz $v0, 0x6dd708
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006dd6fc: sd $s1, 0x10($sp)
    goto label_0x6dd780;                                        // 0x006dd700: b 0x6dd780
    v0 = 1;                                                     // 0x006dd704: addiu $v0, $zero, 1
label_0x6dd708:
    v0 = a1 + s0;                                               // 0x006dd708: addu $v0, $a1, $s0
    t1 = t0 + -1;                                               // 0x006dd70c: addiu $t1, $t0, -1
    if (t1 < 0) goto label_0x6dd744;                            // 0x006dd710: bltz $t1, 0x6dd744
    s1 = v0 - t0;                                               // 0x006dd714: subu $s1, $v0, $t0
    a2 = t0 + 3;                                                // 0x006dd718: addiu $a2, $t0, 3
    /* nop */                                                   // 0x006dd71c: nop 
label_0x6dd720:
    v0 = a3 + t1;                                               // 0x006dd720: addu $v0, $a3, $t1
    a0 = s1 + t1;                                               // 0x006dd724: addu $a0, $s1, $t1
    v1 = *(uint8_t*)(v0);                                       // 0x006dd728: lbu $v1, 0($v0)
    t1 = t1 + -1;                                               // 0x006dd72c: addiu $t1, $t1, -1
    *(uint8_t*)(a0) = v1;                                       // 0x006dd730: sb $v1, 0($a0)
    if (t1 >= 0) goto label_0x6dd720;                           // 0x006dd734: bgez $t1, 0x6dd720
    /* nop */                                                   // 0x006dd738: nop 
    goto label_0x6dd74c;                                        // 0x006dd73c: b 0x6dd74c
    s1 = a1;                                                    // 0x006dd740: move $s1, $a1
label_0x6dd744:
    a2 = t0 + 3;                                                // 0x006dd744: addiu $a2, $t0, 3
    s1 = a1;                                                    // 0x006dd748: move $s1, $a1
label_0x6dd74c:
    v0 = 1;                                                     // 0x006dd74c: addiu $v0, $zero, 1
    *(uint8_t*)(s1) = 0;                                        // 0x006dd750: sb $zero, 0($s1)
    s0 = s0 - a2;                                               // 0x006dd754: subu $s0, $s0, $a2
    s1 = s1 + 1;                                                // 0x006dd758: addiu $s1, $s1, 1
    a2 = s0;                                                    // 0x006dd75c: move $a2, $s0
    *(uint8_t*)(s1) = v0;                                       // 0x006dd760: sb $v0, 0($s1)
    a1 = 0xff;                                                  // 0x006dd764: addiu $a1, $zero, 0xff
    s1 = s1 + 1;                                                // 0x006dd768: addiu $s1, $s1, 1
    func_00107c70();  // 107c70                                 // 0x006dd76c: jal 0x107c70
    a0 = s1;                                                    // 0x006dd770: move $a0, $s1
    s0 = s1 + s0;                                               // 0x006dd774: addu $s0, $s1, $s0
    v0 = 0;                                                     // 0x006dd778: move $v0, $zero
    *(uint8_t*)(s0) = 0;                                        // 0x006dd77c: sb $zero, 0($s0)
label_0x6dd780:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006dd780: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006dd784: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006dd788: ld $s0, 0($sp)
    return;                                                     // 0x006dd78c: jr $ra
    sp = sp + 0x30;                                             // 0x006dd790: addiu $sp, $sp, 0x30
}