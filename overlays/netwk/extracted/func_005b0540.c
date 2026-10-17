void func_005b0540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b0540: addiu $sp, $sp, -0x20
    a1 = 0;                                                     // 0x005b0544: move $a1, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b0548: sd $ra, 0x10($sp)
    a2 = 0x40;                                                  // 0x005b054c: addiu $a2, $zero, 0x40
    *(vec128_t*)(sp) = s0;                                      // 0x005b0550: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005b0554: move $s0, $a0
    a0 = 0x69 << 16;                                            // 0x005b0558: lui $a0, 0x69
    func_00107c70();  // 107c70                                 // 0x005b055c: jal 0x107c70
    a0 = 0x006963b0;  // a0 + 0x63b0                            // 0x005b0560: addiu $a0, $a0, 0x63b0
    a0 = 0x69 << 16;                                            // 0x005b0564: lui $a0, 0x69
    a1 = 0x20;                                                  // 0x005b0568: addiu $a1, $zero, 0x20
    a0 = 0x006963b0;  // a0 + 0x63b0                            // 0x005b056c: addiu $a0, $a0, 0x63b0
    func_00107c70();  // 107c70                                 // 0x005b0570: jal 0x107c70
    a2 = 0x24;                                                  // 0x005b0574: addiu $a2, $zero, 0x24
    func_0010ae00();  // 10ae00                                 // 0x005b0578: jal 0x10ae00
    a0 = s0;                                                    // 0x005b057c: move $a0, $s0
    a0 = 0x69 << 16;                                            // 0x005b0580: lui $a0, 0x69
    a2 = 0;                                                     // 0x005b0584: move $a2, $zero
    goto label_0x5b05a0;                                        // 0x005b0588: b 0x5b05a0
    a0 = 0x006963b0;  // a0 + 0x63b0                            // 0x005b058c: addiu $a0, $a0, 0x63b0
label_0x5b0590:
    v1 = a0 + a2;                                               // 0x005b0590: addu $v1, $a0, $a2
    a1 = *(int8_t*)(a1);                                        // 0x005b0594: lb $a1, 0($a1)
    a2 = a2 + 1;                                                // 0x005b0598: addiu $a2, $a2, 1
    *(uint8_t*)(v1) = a1;                                       // 0x005b059c: sb $a1, 0($v1)
label_0x5b05a0:
    v1 = (a2 < v0) ? 1 : 0;                                     // 0x005b05a0: slt $v1, $a2, $v0
    if (v1 != 0) goto label_0x5b0590;                           // 0x005b05a4: bnez $v1, 0x5b0590
    a1 = s0 + a2;                                               // 0x005b05a8: addu $a1, $s0, $a2
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b05ac: ld $ra, 0x10($sp)
    v0 = 0x69 << 16;                                            // 0x005b05b0: lui $v0, 0x69
    s0 = *(vec128_t*)(sp);                                      // 0x005b05b4: lq $s0, 0($sp)
    v0 = 0x006963b0;  // v0 + 0x63b0                            // 0x005b05b8: addiu $v0, $v0, 0x63b0
    return;                                                     // 0x005b05bc: jr $ra
    sp = sp + 0x20;                                             // 0x005b05c0: addiu $sp, $sp, 0x20
}