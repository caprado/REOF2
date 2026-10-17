void func_006efa50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006efa50: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006efa54: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006efa58: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006efa5c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006efa60: move $s2, $a0
    s1 = a1;                                                    // 0x006efa64: move $s1, $a1
    func_006efe00();  // 6efe00                                 // 0x006efa68: jal 0x6efe00
    *(vec128_t*)(sp) = s0;                                      // 0x006efa6c: sq $s0, 0($sp)
    if (v0 != 0) goto label_0x6efa80;                           // 0x006efa70: bnez $v0, 0x6efa80
    s0 = v0;                                                    // 0x006efa74: move $s0, $v0
    goto label_0x6efb40;                                        // 0x006efa78: b 0x6efb40
    v0 = 0;                                                     // 0x006efa7c: move $v0, $zero
label_0x6efa80:
    v1 = *(int16_t*)(s1);                                       // 0x006efa80: lh $v1, 0($s1)
    v0 = 0x48 << 16;                                            // 0x006efa84: lui $v0, 0x48
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006efa88: addiu $v0, $v0, -0x42d0
    a0 = s0;                                                    // 0x006efa8c: move $a0, $s0
    a1 = s1 + 0xa;                                              // 0x006efa90: addiu $a1, $s1, 0xa
    *(uint32_t*)((s2) + 0x10) = v1;                             // 0x006efa94: sw $v1, 0x10($s2)
    v1 = *(int16_t*)((s1) + 2);                                 // 0x006efa98: lh $v1, 2($s1)
    *(uint32_t*)((s2) + 0x14) = v1;                             // 0x006efa9c: sw $v1, 0x14($s2)
    v1 = *(int16_t*)((s1) + 4);                                 // 0x006efaa0: lh $v1, 4($s1)
    *(uint32_t*)((s2) + 0x18) = v1;                             // 0x006efaa4: sw $v1, 0x18($s2)
    v1 = *(int16_t*)((s1) + 8);                                 // 0x006efaa8: lh $v1, 8($s1)
    *(uint32_t*)((s2) + 0xc) = v1;                              // 0x006efaac: sw $v1, 0xc($s2)
    v1 = *(int16_t*)(s1);                                       // 0x006efab0: lh $v1, 0($s1)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006efab4: mtc1 $v1, $f0
    /* nop */                                                   // 0x006efab8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006efabc: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x006efac0: swc1 $f0, 0x38($s0)
    v1 = *(int16_t*)((s1) + 2);                                 // 0x006efac4: lh $v1, 2($s1)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006efac8: mtc1 $v1, $f0
    /* nop */                                                   // 0x006efacc: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006efad0: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006efad4: swc1 $f0, 0x3c($s0)
    v1 = *(int16_t*)((s1) + 4);                                 // 0x006efad8: lh $v1, 4($s1)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006efadc: mtc1 $v1, $f0
    /* nop */                                                   // 0x006efae0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006efae4: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006efae8: swc1 $f0, 0x40($s0)
    v1 = *(int16_t*)((s1) + 8);                                 // 0x006efaec: lh $v1, 8($s1)
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006efaf0: sh $v1, 0x92($s0)
    v1 = *(uint8_t*)((s1) + 0x14);                              // 0x006efaf4: lbu $v1, 0x14($s1)
    *(uint8_t*)((s0) + 0xd8b) = v1;                             // 0x006efaf8: sb $v1, 0xd8b($s0)
    v1 = *(uint8_t*)((s1) + 0x12);                              // 0x006efafc: lbu $v1, 0x12($s1)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006efb00: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s1) + 0x13);                              // 0x006efb04: lbu $v1, 0x13($s1)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006efb08: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006efb0c: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006efb10: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xc42) = 0;                              // 0x006efb14: sb $zero, 0xc42($s0)
    v1 = *(uint8_t*)((s1) + 0x15);                              // 0x006efb18: lbu $v1, 0x15($s1)
    *(uint8_t*)((s0) + 0xc43) = v1;                             // 0x006efb1c: sb $v1, 0xc43($s0)
    a2 = *(uint8_t*)((s0) + 0xc43);                             // 0x006efb20: lbu $a2, 0xc43($s0)
    v1 = a2 << 4;                                               // 0x006efb24: sll $v1, $a2, 4
    v1 = v1 + a2;                                               // 0x006efb28: addu $v1, $v1, $a2
    v1 = v1 << 8;                                               // 0x006efb2c: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x006efb30: addu $v0, $v0, $v1
    func_006f07e0();  // 6f07e0                                 // 0x006efb34: jal 0x6f07e0
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x006efb38: sw $v0, 0x24($s0)
    v0 = s0;                                                    // 0x006efb3c: move $v0, $s0
label_0x6efb40:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006efb40: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006efb44: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006efb48: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006efb4c: lq $s0, 0($sp)
    return;                                                     // 0x006efb50: jr $ra
    sp = sp + 0x40;                                             // 0x006efb54: addiu $sp, $sp, 0x40
}