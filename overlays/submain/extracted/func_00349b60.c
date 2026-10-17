void func_00349b60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00349b60: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00349b64: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00349b68: sq $s0, 0($sp)
    goto label_0x349bd8;                                        // 0x00349b6c: b 0x349bd8
    s0 = g_0024afbc;  // Global at 0x0024afbc (gp-0x6134)       // 0x00349b70: lw $s0, -0x6134($gp)
label_0x349b74:
    v1 = *(int8_t*)(s0);                                        // 0x00349b74: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x349bd4;                           // 0x00349b78: beqz $v1, 0x349bd4
    /* nop */                                                   // 0x00349b7c: nop 
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x00349b80: lwc1 $f0, 0x38($s0)
    *(float*)((s0) + 0x80) = FPU_F0;  // Store float            // 0x00349b84: swc1 $f0, 0x80($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00349b88: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0x84) = FPU_F0;  // Store float            // 0x00349b8c: swc1 $f0, 0x84($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00349b90: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x88) = FPU_F0;  // Store float            // 0x00349b94: swc1 $f0, 0x88($s0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x00349b98: lw $v0, 0x34($s0)
    FPU_F12 = *(float*)((s0) + 0xb4);  // Load float            // 0x00349b9c: lwc1 $f12, 0xb4($s0)
    FPU_F13 = *(float*)((s0) + 0xb8);  // Load float            // 0x00349ba0: lwc1 $f13, 0xb8($s0)
    FPU_F14 = *(float*)((s0) + 0xbc);  // Load float            // 0x00349ba4: lwc1 $f14, 0xbc($s0)
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x00349ba8: lw $v0, 0x820($v0)
    func_0018fc10();  // 18fc10                                 // 0x00349bac: jal 0x18fc10
    a0 = v0 + 0x40;                                             // 0x00349bb0: addiu $a0, $v0, 0x40
    func_005a6dc0();  // 5a6dc0                                 // 0x00349bb4: jal 0x5a6dc0
    a0 = s0;                                                    // 0x00349bb8: move $a0, $s0
    func_00349db0();  // 349db0                                 // 0x00349bbc: jal 0x349db0
    a0 = s0;                                                    // 0x00349bc0: move $a0, $s0
    a1 = *(uint8_t*)((s0) + 0xc8c);                             // 0x00349bc4: lbu $a1, 0xc8c($s0)
    a0 = s0;                                                    // 0x00349bc8: move $a0, $s0
    func_00636cb0();  // 636cb0                                 // 0x00349bcc: jal 0x636cb0
    a2 = 0x13;                                                  // 0x00349bd0: addiu $a2, $zero, 0x13
label_0x349bd4:
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x00349bd4: lw $s0, 0x1c($s0)
label_0x349bd8:
    if (s0 != 0) goto label_0x349b74;                           // 0x00349bd8: bnez $s0, 0x349b74
    /* nop */                                                   // 0x00349bdc: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00349be0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00349be4: lq $s0, 0($sp)
    return;                                                     // 0x00349be8: jr $ra
    sp = sp + 0x20;                                             // 0x00349bec: addiu $sp, $sp, 0x20
}