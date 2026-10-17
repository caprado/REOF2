void func_0058a1b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0058a1b0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0058a1b4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0058a1b8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058a1bc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058a1c0: sq $s0, 0($sp)
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a1c4: lw $a2, -0x5d74($gp)
    v1 = *(int8_t*)((a2) + 0x186);                              // 0x0058a1c8: lb $v1, 0x186($a2)
    if (v1 != 0) goto label_0x58a270;                           // 0x0058a1cc: bnez $v1, 0x58a270
    s1 = a0;                                                    // 0x0058a1d0: move $s1, $a0
    at = 1 << 16;                                               // 0x0058a1d4: lui $at, 1
    at = a2 + at;                                               // 0x0058a1d8: addu $at, $a2, $at
    a1 = *(uint16_t*)((at) + -0x276c);                          // 0x0058a1dc: lhu $a1, -0x276c($at)
    at = 1 << 16;                                               // 0x0058a1e0: lui $at, 1
    a0 = a1 << 1;                                               // 0x0058a1e4: sll $a0, $a1, 1
    at = a2 + at;                                               // 0x0058a1e8: addu $at, $a2, $at
    a0 = a0 + a1;                                               // 0x0058a1ec: addu $a0, $a0, $a1
    v1 = *(uint16_t*)((at) + -0x272a);                          // 0x0058a1f0: lhu $v1, -0x272a($at)
    a0 = a0 << 3;                                               // 0x0058a1f4: sll $a0, $a0, 3
    a0 = a0 - a1;                                               // 0x0058a1f8: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x0058a1fc: sll $a0, $a0, 2
    a0 = a2 + a0;                                               // 0x0058a200: addu $a0, $a2, $a0
    a1 = *(uint16_t*)((a0) + 0x251e);                           // 0x0058a204: lhu $a1, 0x251e($a0)
    s0 = a0 + 0x24e0;                                           // 0x0058a208: addiu $s0, $a0, 0x24e0
    at = 1 << 16;                                               // 0x0058a20c: lui $at, 1
    at = a2 + at;                                               // 0x0058a210: addu $at, $a2, $at
    v0 = *(uint16_t*)((at) + -0x2732);                          // 0x0058a214: lhu $v0, -0x2732($at)
    v1 = a1 + v1;                                               // 0x0058a218: addu $v1, $a1, $v1
    a0 = s0;                                                    // 0x0058a21c: move $a0, $s0
    v0 = v0 + v1;                                               // 0x0058a220: addu $v0, $v0, $v1
    func_005869e0();  // 5869e0                                 // 0x0058a224: jal 0x5869e0
    s2 = v0 & 0xffff;                                           // 0x0058a228: andi $s2, $v0, 0xffff
    a3 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a22c: lw $a3, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0058a230: lui $at, 1
    v0 = *(uint16_t*)((s0) + 0x3a);                             // 0x0058a234: lhu $v0, 0x3a($s0)
    a2 = s1;                                                    // 0x0058a238: move $a2, $s1
    a1 = *(uint16_t*)((s0) + 0x3c);                             // 0x0058a23c: lhu $a1, 0x3c($s0)
    at = a3 + at;                                               // 0x0058a240: addu $at, $a3, $at
    v1 = *(uint16_t*)((at) + -0x2728);                          // 0x0058a244: lhu $v1, -0x2728($at)
    v0 = s2 + v0;                                               // 0x0058a248: addu $v0, $s2, $v0
    s2 = v0 & 0xffff;                                           // 0x0058a24c: andi $s2, $v0, 0xffff
    a0 = s2;                                                    // 0x0058a250: move $a0, $s2
    at = 1 << 16;                                               // 0x0058a254: lui $at, 1
    v1 = a1 + v1;                                               // 0x0058a258: addu $v1, $a1, $v1
    at = a3 + at;                                               // 0x0058a25c: addu $at, $a3, $at
    v0 = *(uint16_t*)((at) + -0x2730);                          // 0x0058a260: lhu $v0, -0x2730($at)
    v0 = v0 + v1;                                               // 0x0058a264: addu $v0, $v0, $v1
    func_00584040();  // 584040                                 // 0x0058a268: jal 0x584040
    a1 = v0 & 0xffff;                                           // 0x0058a26c: andi $a1, $v0, 0xffff
label_0x58a270:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0058a270: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0058a274: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058a278: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058a27c: lq $s0, 0($sp)
    return;                                                     // 0x0058a280: jr $ra
    sp = sp + 0x40;                                             // 0x0058a284: addiu $sp, $sp, 0x40
}