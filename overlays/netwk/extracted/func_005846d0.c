void func_005846d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005846d0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005846d4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005846d8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005846dc: sq $s0, 0($sp)
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005846e0: lw $a2, -0x5d74($gp)
    v1 = *(int8_t*)((a2) + 0x186);                              // 0x005846e4: lb $v1, 0x186($a2)
    if (v1 != 0) goto label_0x584754;                           // 0x005846e8: bnez $v1, 0x584754
    s0 = a0;                                                    // 0x005846ec: move $s0, $a0
    at = 1 << 16;                                               // 0x005846f0: lui $at, 1
    a1 = *(uint16_t*)((a2) + 0x12);                             // 0x005846f4: lhu $a1, 0x12($a2)
    at = a2 + at;                                               // 0x005846f8: addu $at, $a2, $at
    v1 = *(uint16_t*)((at) + -0x273c);                          // 0x005846fc: lhu $v1, -0x273c($at)
    at = 1 << 16;                                               // 0x00584700: lui $at, 1
    v1 = a1 + v1;                                               // 0x00584704: addu $v1, $a1, $v1
    at = a2 + at;                                               // 0x00584708: addu $at, $a2, $at
    v0 = *(uint16_t*)((at) + -0x2744);                          // 0x0058470c: lhu $v0, -0x2744($at)
    v0 = v0 + v1;                                               // 0x00584710: addu $v0, $v0, $v1
    func_005844f0();  // 5844f0                                 // 0x00584714: jal 0x5844f0
    s1 = v0 & 0xffff;                                           // 0x00584718: andi $s1, $v0, 0xffff
    v0 = s1 + v0;                                               // 0x0058471c: addu $v0, $s1, $v0
    at = 1 << 16;                                               // 0x00584720: lui $at, 1
    s1 = v0 & 0xffff;                                           // 0x00584724: andi $s1, $v0, 0xffff
    a2 = s0;                                                    // 0x00584728: move $a2, $s0
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058472c: lw $v0, -0x5d74($gp)
    a0 = s1;                                                    // 0x00584730: move $a0, $s1
    at = v0 + at;                                               // 0x00584734: addu $at, $v0, $at
    v1 = *(uint16_t*)((at) + -0x273a);                          // 0x00584738: lhu $v1, -0x273a($at)
    at = 1 << 16;                                               // 0x0058473c: lui $at, 1
    at = v0 + at;                                               // 0x00584740: addu $at, $v0, $at
    v0 = *(uint16_t*)((at) + -0x2742);                          // 0x00584744: lhu $v0, -0x2742($at)
    v0 = v1 + v0;                                               // 0x00584748: addu $v0, $v1, $v0
    func_00584040();  // 584040                                 // 0x0058474c: jal 0x584040
    a1 = v0 & 0xffff;                                           // 0x00584750: andi $a1, $v0, 0xffff
label_0x584754:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00584754: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00584758: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058475c: lq $s0, 0($sp)
    return;                                                     // 0x00584760: jr $ra
    sp = sp + 0x30;                                             // 0x00584764: addiu $sp, $sp, 0x30
}