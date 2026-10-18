/** @category graphics/render @status complete @author caprado */
void func_001922b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x001922b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001922b4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001922b8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001922bc: sq $s0, 0($sp)
    s1 = *(int32_t*)((a0) + 0x14);                              // 0x001922c0: lw $s1, 0x14($a0)
    a0 = *(int32_t*)((s1) + 0x18);                              // 0x001922c4: lw $a0, 0x18($s1)
    func_0018dab0();  // 18dab0                                 // 0x001922c8: jal 0x18dab0
    a1 = 4;                                                     // 0x001922cc: addiu $a1, $zero, 4
    s0 = v0;                                                    // 0x001922d0: move $s0, $v0
    func_0018db00();  // 18db00                                 // 0x001922d4: jal 0x18db00
    a0 = s0;                                                    // 0x001922d8: move $a0, $s0
    a0 = s1;                                                    // 0x001922dc: move $a0, $s1
    goto label_0x1922fc;                                        // 0x001922e0: b 0x1922fc
    a1 = 0;                                                     // 0x001922e4: move $a1, $zero
label_0x1922e8:
    v1 = *(int32_t*)(a0);                                       // 0x001922e8: lw $v1, 0($a0)
    a1 = a1 + 1;                                                // 0x001922ec: addiu $a1, $a1, 1
    *(uint32_t*)(v0) = v1;                                      // 0x001922f0: sw $v1, 0($v0)
    a0 = a0 + 4;                                                // 0x001922f4: addiu $a0, $a0, 4
    v0 = v0 + 4;                                                // 0x001922f8: addiu $v0, $v0, 4
label_0x1922fc:
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x001922fc: lw $v1, 0x18($s1)
    v1 = (unsigned)v1 >> 2;                                     // 0x00192300: srl $v1, $v1, 2
    v1 = ((unsigned)a1 < (unsigned)v1) ? 1 : 0;                 // 0x00192304: sltu $v1, $a1, $v1
    if (v1 != 0) goto label_0x1922e8;                           // 0x00192308: bnez $v1, 0x1922e8
    /* nop */                                                   // 0x0019230c: nop 
    v0 = s0;                                                    // 0x00192310: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00192314: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00192318: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0019231c: lq $s0, 0($sp)
    return;                                                     // 0x00192320: jr $ra
    sp = sp + 0x30;                                             // 0x00192324: addiu $sp, $sp, 0x30
}