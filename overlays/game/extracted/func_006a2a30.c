void func_006a2a30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006a2a30: addiu $sp, $sp, -0x40
    v0 = 0xf << 16;                                             // 0x006a2a34: lui $v0, 0xf
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006a2a38: sd $ra, 0x30($sp)
    v0 = 0x000f423f;  // v0 | 0x423f                            // 0x006a2a3c: ori $v0, $v0, 0x423f
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006a2a40: sq $s1, 0x20($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a2a44: mtc1 $v0, $f0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006a2a48: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x006a2a4c: move $s1, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006a2a50: swc1 $f20, 0($sp)
    s0 = 0xff;                                                  // 0x006a2a54: daddiu $s0, $zero, 0xff
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006a2a58: cvt.s.w $f20, $f0
    goto label_0x6a2afc;                                        // 0x006a2a5c: b 0x6a2afc
    g_0024b210 = 0;  // Global at 0x0024b210 (gp-0x5ee0)        // 0x006a2a60: sh $zero, -0x5ee0($gp)
label_0x6a2a64:
    v0 = 0x48 << 16;                                            // 0x006a2a64: lui $v0, 0x48
    v1 = v1 + a0;                                               // 0x006a2a68: addu $v1, $v1, $a0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006a2a6c: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x006a2a70: sll $v1, $v1, 8
    a1 = 0;                                                     // 0x006a2a74: move $a1, $zero
    func_00639f10();  // 639f10                                 // 0x006a2a78: jal 0x639f10
    a0 = v0 + v1;                                               // 0x006a2a7c: addu $a0, $v0, $v1
    if (v0 != 0) goto label_0x6a2af0;                           // 0x006a2a80: bnez $v0, 0x6a2af0
    v1 = s0 & 0xff;                                             // 0x006a2a84: andi $v1, $s0, 0xff
    a0 = 0x48 << 16;                                            // 0x006a2a88: lui $a0, 0x48
    v0 = v1 << 4;                                               // 0x006a2a8c: sll $v0, $v1, 4
    a0 = 0x0047bd30;  // a0 + -0x42d0                           // 0x006a2a90: addiu $a0, $a0, -0x42d0
    v0 = v0 + v1;                                               // 0x006a2a94: addu $v0, $v0, $v1
    v0 = v0 << 8;                                               // 0x006a2a98: sll $v0, $v0, 8
    v0 = a0 + v0;                                               // 0x006a2a9c: addu $v0, $a0, $v0
    v0 = *(int32_t*)((v0) + 0xbb8);                             // 0x006a2aa0: lw $v0, 0xbb8($v0)
    v0 = v0 & 8;                                                // 0x006a2aa4: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x6a2af0;                           // 0x006a2aa8: bnez $v0, 0x6a2af0
    /* nop */                                                   // 0x006a2aac: nop 
    v1 = g_0024b210;  // Global at 0x0024b210 (gp-0x5ee0)       // 0x006a2ab0: lh $v1, -0x5ee0($gp)
    v0 = v1 << 4;                                               // 0x006a2ab4: sll $v0, $v1, 4
    v0 = v0 + v1;                                               // 0x006a2ab8: addu $v0, $v0, $v1
    v0 = v0 << 8;                                               // 0x006a2abc: sll $v0, $v0, 8
    func_0063c9e0();  // 63c9e0                                 // 0x006a2ac0: jal 0x63c9e0
    a0 = a0 + v0;                                               // 0x006a2ac4: addu $a0, $a0, $v0
    if (v0 != 0) goto label_0x6a2af0;                           // 0x006a2ac8: bnez $v0, 0x6a2af0
    /* nop */                                                   // 0x006a2acc: nop 
    a1 = g_0024b210;  // Global at 0x0024b210 (gp-0x5ee0)       // 0x006a2ad0: lb $a1, -0x5ee0($gp)
    func_0057dea0();  // 57dea0                                 // 0x006a2ad4: jal 0x57dea0
    a0 = s1;                                                    // 0x006a2ad8: move $a0, $s1
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x006a2adc: c.lt.s $f0, $f20
    if (!FPU_cond) goto label_0x6a2af0;                         // 0x006a2ae0: bc1f 0x6a2af0
    /* nop */                                                   // 0x006a2ae4: nop 
    s0 = g_0024b210;  // Global at 0x0024b210 (gp-0x5ee0)       // 0x006a2ae8: lbu $s0, -0x5ee0($gp)
    FPU_F20 = FPU_F0;                                           // 0x006a2aec: mov.s $f20, $f0
label_0x6a2af0:
    v0 = g_0024b210;  // Global at 0x0024b210 (gp-0x5ee0)       // 0x006a2af0: lh $v0, -0x5ee0($gp)
    v0 = v0 + 1;                                                // 0x006a2af4: addiu $v0, $v0, 1
    g_0024b210 = v0;  // Global at 0x0024b210 (gp-0x5ee0)       // 0x006a2af8: sh $v0, -0x5ee0($gp)
label_0x6a2afc:
    a0 = g_0024b210;  // Global at 0x0024b210 (gp-0x5ee0)       // 0x006a2afc: lh $a0, -0x5ee0($gp)
    v0 = (a0 < 4) ? 1 : 0;                                      // 0x006a2b00: slti $v0, $a0, 4
    if (v0 != 0) goto label_0x6a2a64;                           // 0x006a2b04: bnez $v0, 0x6a2a64
    v1 = a0 << 4;                                               // 0x006a2b08: sll $v1, $a0, 4
    v0 = s0;                                                    // 0x006a2b0c: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006a2b10: ld $ra, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006a2b14: lq $s1, 0x20($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006a2b18: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006a2b1c: lq $s0, 0x10($sp)
    return;                                                     // 0x006a2b20: jr $ra
    sp = sp + 0x40;                                             // 0x006a2b24: addiu $sp, $sp, 0x40
}