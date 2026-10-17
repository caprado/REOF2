void func_006716b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006716b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006716b4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006716b8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006716bc: sq $s0, 0($sp)
    s1 = *(uint16_t*)((a0) + 4);                                // 0x006716c0: lhu $s1, 4($a0)
    s0 = *(uint8_t*)((a0) + 8);                                 // 0x006716c4: lbu $s0, 8($a0)
    func_00550920();  // 550920                                 // 0x006716c8: jal 0x550920
    a0 = *(uint8_t*)(a0);                                       // 0x006716cc: lbu $a0, 0($a0)
    if (v0 != 0) goto label_0x6716e0;                           // 0x006716d0: bnez $v0, 0x6716e0
    /* nop */                                                   // 0x006716d4: nop 
    goto label_0x6716f8;                                        // 0x006716d8: b 0x6716f8
    v0 = 0;                                                     // 0x006716dc: move $v0, $zero
label_0x6716e0:
    v1 = *(uint8_t*)((v0) + 0x30);                              // 0x006716e0: lbu $v1, 0x30($v0)
    if (v1 != 0) goto label_0x6716f4;                           // 0x006716e4: bnez $v1, 0x6716f4
    /* nop */                                                   // 0x006716e8: nop 
    *(uint16_t*)((v0) + 0x66) = s1;                             // 0x006716ec: sh $s1, 0x66($v0)
    *(uint8_t*)((v0) + 0x72) = s0;                              // 0x006716f0: sb $s0, 0x72($v0)
label_0x6716f4:
    v0 = 0;                                                     // 0x006716f4: move $v0, $zero
label_0x6716f8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006716f8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006716fc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00671700: lq $s0, 0($sp)
    return;                                                     // 0x00671704: jr $ra
    sp = sp + 0x30;                                             // 0x00671708: addiu $sp, $sp, 0x30
}