void func_007d5540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007d5540: addiu $sp, $sp, -0x30
    v0 = a1 << 6;                                               // 0x007d5544: sll $v0, $a1, 6
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007d5548: sd $ra, 0x20($sp)
    v1 = a0 << 0xc;                                             // 0x007d554c: sll $v1, $a0, 0xc
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d5550: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007d5554: sq $s0, 0($sp)
    a1 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d5558: lw $a1, -0x5bd8($gp)
    s1 = *(int32_t*)((a1) + 0x4c);                              // 0x007d555c: lw $s1, 0x4c($a1)
    s0 = a1 + 0x50;                                             // 0x007d5560: addiu $s0, $a1, 0x50
    s1 = s1 + v1;                                               // 0x007d5564: addu $s1, $s1, $v1
    s1 = s1 + v0;                                               // 0x007d5568: addu $s1, $s1, $v0
    func_0010ae00();  // 10ae00                                 // 0x007d556c: jal 0x10ae00
    a0 = s1;                                                    // 0x007d5570: move $a0, $s1
    goto label_0x7d5594;                                        // 0x007d5574: b 0x7d5594
    a0 = 0;                                                     // 0x007d5578: move $a0, $zero
label_0x7d557c:
    v1 = *(int8_t*)(s1);                                        // 0x007d557c: lb $v1, 0($s1)
    a0 = a0 + 1;                                                // 0x007d5580: addiu $a0, $a0, 1
    v1 = v1 ^ 0xff;                                             // 0x007d5584: xori $v1, $v1, 0xff
    s1 = s1 + 1;                                                // 0x007d5588: addiu $s1, $s1, 1
    *(uint8_t*)(s0) = v1;                                       // 0x007d558c: sb $v1, 0($s0)
    s0 = s0 + 1;                                                // 0x007d5590: addiu $s0, $s0, 1
label_0x7d5594:
    v1 = (a0 < v0) ? 1 : 0;                                     // 0x007d5594: slt $v1, $a0, $v0
    if (v1 != 0) goto label_0x7d557c;                           // 0x007d5598: bnez $v1, 0x7d557c
    /* nop */                                                   // 0x007d559c: nop 
    *(uint8_t*)(s0) = 0;                                        // 0x007d55a0: sb $zero, 0($s0)
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d55a4: lw $v0, -0x5bd8($gp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007d55a8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d55ac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d55b0: lq $s0, 0($sp)
    v0 = v0 + 0x50;                                             // 0x007d55b4: addiu $v0, $v0, 0x50
    return;                                                     // 0x007d55b8: jr $ra
    sp = sp + 0x30;                                             // 0x007d55bc: addiu $sp, $sp, 0x30
}