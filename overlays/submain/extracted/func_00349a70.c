void func_00349a70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00349a70: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00349a74: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00349a78: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00349a7c: sq $s0, 0($sp)
    s0 = 0;                                                     // 0x00349a80: move $s0, $zero
    a0 = s0 << 4;                                               // 0x00349a84: sll $a0, $s0, 4
label_0x349a88:
    v1 = 0x48 << 16;                                            // 0x00349a88: lui $v1, 0x48
    a0 = a0 + s0;                                               // 0x00349a8c: addu $a0, $a0, $s0
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x00349a90: addiu $v1, $v1, -0x42d0
    a0 = a0 << 8;                                               // 0x00349a94: sll $a0, $a0, 8
    s1 = v1 + a0;                                               // 0x00349a98: addu $s1, $v1, $a0
    v1 = *(int8_t*)(s1);                                        // 0x00349a9c: lb $v1, 0($s1)
    if (v1 == 0) goto label_0x349b34;                           // 0x00349aa0: beqz $v1, 0x349b34
    a0 = s1;                                                    // 0x00349aa4: move $a0, $s1
    func_005a39e0();  // 5a39e0                                 // 0x00349aa8: jal 0x5a39e0
    /* nop */                                                   // 0x00349aac: nop 
    FPU_F0 = *(float*)((s1) + 0x38);  // Load float             // 0x00349ab0: lwc1 $f0, 0x38($s1)
    *(float*)((s1) + 0x80) = FPU_F0;  // Store float            // 0x00349ab4: swc1 $f0, 0x80($s1)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x00349ab8: lwc1 $f0, 0x3c($s1)
    *(float*)((s1) + 0x84) = FPU_F0;  // Store float            // 0x00349abc: swc1 $f0, 0x84($s1)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x00349ac0: lwc1 $f0, 0x40($s1)
    *(float*)((s1) + 0x88) = FPU_F0;  // Store float            // 0x00349ac4: swc1 $f0, 0x88($s1)
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x00349ac8: lw $v0, 0x34($s1)
    FPU_F12 = *(float*)((s1) + 0xb4);  // Load float            // 0x00349acc: lwc1 $f12, 0xb4($s1)
    FPU_F13 = *(float*)((s1) + 0xb8);  // Load float            // 0x00349ad0: lwc1 $f13, 0xb8($s1)
    FPU_F14 = *(float*)((s1) + 0xbc);  // Load float            // 0x00349ad4: lwc1 $f14, 0xbc($s1)
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x00349ad8: lw $v0, 0x820($v0)
    func_0018fc10();  // 18fc10                                 // 0x00349adc: jal 0x18fc10
    a0 = v0 + 0x40;                                             // 0x00349ae0: addiu $a0, $v0, 0x40
    func_005a6dc0();  // 5a6dc0                                 // 0x00349ae4: jal 0x5a6dc0
    a0 = s1;                                                    // 0x00349ae8: move $a0, $s1
    v0 = *(uint16_t*)((s1) + 0x546);                            // 0x00349aec: lhu $v0, 0x546($s1)
    v0 = v0 & 0x12;                                             // 0x00349af0: andi $v0, $v0, 0x12
    if (v0 != 0) goto label_0x349b0c;                           // 0x00349af4: bnez $v0, 0x349b0c
    a0 = s1;                                                    // 0x00349af8: move $a0, $s1
    func_005a6240();  // 5a6240                                 // 0x00349afc: jal 0x5a6240
    a0 = s1;                                                    // 0x00349b00: move $a0, $s1
    goto label_0x349b18;                                        // 0x00349b04: b 0x349b18
    a1 = *(uint8_t*)((s1) + 0xc8c);                             // 0x00349b08: lbu $a1, 0xc8c($s1)
label_0x349b0c:
    func_00349db0();  // 349db0                                 // 0x00349b0c: jal 0x349db0
    /* nop */                                                   // 0x00349b10: nop 
    a1 = *(uint8_t*)((s1) + 0xc8c);                             // 0x00349b14: lbu $a1, 0xc8c($s1)
label_0x349b18:
    a0 = s1;                                                    // 0x00349b18: move $a0, $s1
    func_00636cb0();  // 636cb0                                 // 0x00349b1c: jal 0x636cb0
    a2 = 0x13;                                                  // 0x00349b20: addiu $a2, $zero, 0x13
    a1 = *(uint8_t*)((s1) + 0xc8d);                             // 0x00349b24: lbu $a1, 0xc8d($s1)
    a0 = s1;                                                    // 0x00349b28: move $a0, $s1
    func_00636cb0();  // 636cb0                                 // 0x00349b2c: jal 0x636cb0
    a2 = 0xf;                                                   // 0x00349b30: addiu $a2, $zero, 0xf
label_0x349b34:
    s0 = s0 + 1;                                                // 0x00349b34: addiu $s0, $s0, 1
    v1 = (s0 < 8) ? 1 : 0;                                      // 0x00349b38: slti $v1, $s0, 8
    if (v1 != 0) goto label_0x349a88;                           // 0x00349b3c: bnez $v1, 0x349a88
    a0 = s0 << 4;                                               // 0x00349b40: sll $a0, $s0, 4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00349b44: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00349b48: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00349b4c: lq $s0, 0($sp)
    return;                                                     // 0x00349b50: jr $ra
    sp = sp + 0x30;                                             // 0x00349b54: addiu $sp, $sp, 0x30
}