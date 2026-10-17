void func_005b1660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005b1660: addiu $sp, $sp, -0x40
    a0 = 0x12;                                                  // 0x005b1664: addiu $a0, $zero, 0x12
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005b1668: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005b166c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b1670: sq $s1, 0x10($sp)
    func_005460a0();  // 5460a0                                 // 0x005b1674: jal 0x5460a0
    *(vec128_t*)(sp) = s0;                                      // 0x005b1678: sq $s0, 0($sp)
    at = 0x31 << 16;                                            // 0x005b167c: lui $at, 0x31
    v1 = 0xc << 16;                                             // 0x005b1680: lui $v1, 0xc
    a1 = g_00313814;  // Global at 0x00313814                   // 0x005b1684: lw $a1, 0x3814($at)
    a0 = 0x000c7148;  // v1 | 0x7148                            // 0x005b1688: ori $a0, $v1, 0x7148
    at = 0x63 << 16;                                            // 0x005b168c: lui $at, 0x63
    s0 = a1 + a0;                                               // 0x005b1690: addu $s0, $a1, $a0
    v1 = g_0062e7b4;  // Global at 0x0062e7b4                   // 0x005b1694: lb $v1, -0x184c($at)
    at = 0x63 << 16;                                            // 0x005b1698: lui $at, 0x63
    v1 = v1 << 7;                                               // 0x005b169c: sll $v1, $v1, 7
    s1 = g_0062e792;  // Global at 0x0062e792                   // 0x005b16a0: lb $s1, -0x186e($at)
    at = (s1 < 0xa) ? 1 : 0;                                    // 0x005b16a4: slti $at, $s1, 0xa
    if (at != 0) goto label_0x5b16b4;                           // 0x005b16a8: bnez $at, 0x5b16b4
    s0 = s0 + v1;                                               // 0x005b16ac: addu $s0, $s0, $v1
    s1 = 9;                                                     // 0x005b16b0: addiu $s1, $zero, 9
label_0x5b16b4:
    goto label_0x5b16ec;                                        // 0x005b16b4: b 0x5b16ec
    s2 = 0;                                                     // 0x005b16b8: move $s2, $zero
label_0x5b16bc:
    func_00546080();  // 546080                                 // 0x005b16bc: jal 0x546080
    a0 = *(int16_t*)(s0);                                       // 0x005b16c0: lh $a0, 0($s0)
    v0 = s2 << 2;                                               // 0x005b16c4: sll $v0, $s2, 2
    a0 = 0x34;                                                  // 0x005b16c8: addiu $a0, $zero, 0x34
    v0 = v0 + s2;                                               // 0x005b16cc: addu $v0, $v0, $s2
    a2 = 0;                                                     // 0x005b16d0: move $a2, $zero
    v0 = v0 << 2;                                               // 0x005b16d4: sll $v0, $v0, 2
    a3 = s0 + 2;                                                // 0x005b16d8: addiu $a3, $s0, 2
    func_00545fa0();  // 545fa0                                 // 0x005b16dc: jal 0x545fa0
    a1 = v0 + 0x92;                                             // 0x005b16e0: addiu $a1, $v0, 0x92
    s2 = s2 + 1;                                                // 0x005b16e4: addiu $s2, $s2, 1
    s0 = s0 + 0x80;                                             // 0x005b16e8: addiu $s0, $s0, 0x80
label_0x5b16ec:
    v1 = (s2 < s1) ? 1 : 0;                                     // 0x005b16ec: slt $v1, $s2, $s1
    if (v1 != 0) goto label_0x5b16bc;                           // 0x005b16f0: bnez $v1, 0x5b16bc
    /* nop */                                                   // 0x005b16f4: nop 
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005b16f8: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005b16fc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b1700: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b1704: lq $s0, 0($sp)
    return;                                                     // 0x005b1708: jr $ra
    sp = sp + 0x40;                                             // 0x005b170c: addiu $sp, $sp, 0x40
}