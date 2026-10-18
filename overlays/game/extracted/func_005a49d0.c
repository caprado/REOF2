/** @category game/entity @status complete @author caprado */
void func_005a49d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005a49d0: addiu $sp, $sp, -0x50
    v0 = a2 & 0xffff;                                           // 0x005a49d4: andi $v0, $a2, 0xffff
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005a49d8: sd $ra, 0x40($sp)
    v1 = v0 << 5;                                               // 0x005a49dc: sll $v1, $v0, 5
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005a49e0: sq $s2, 0x30($sp)
    v0 = v1 + a0;                                               // 0x005a49e4: addu $v0, $v1, $a0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005a49e8: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x005a49ec: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005a49f0: sq $s0, 0x10($sp)
    s1 = a1;                                                    // 0x005a49f4: move $s1, $a1
    *(float*)((sp) + 0xc) = FPU_F23;  // Store float            // 0x005a49f8: swc1 $f23, 0xc($sp)
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x005a49fc: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x005a4a00: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005a4a04: swc1 $f20, 0($sp)
    FPU_F20 = *(float*)((v0) + 0x1ec);  // Load float           // 0x005a4a08: lwc1 $f20, 0x1ec($v0)
    FPU_F0 = *(float*)((v0) + 0x1e4);  // Load float            // 0x005a4a0c: lwc1 $f0, 0x1e4($v0)
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x005a4a10: c.lt.s $f0, $f20
    if (!FPU_cond) goto label_0x5a4a28;                         // 0x005a4a14: bc1f 0x5a4a28
    s0 = a2;                                                    // 0x005a4a18: move $s0, $a2
    FPU_F21 = 0;  // move to FPU (bit copy)                     // 0x005a4a1c: mtc1 $zero, $f21
    goto label_0x5a4a30;                                        // 0x005a4a20: b 0x5a4a30
    v0 = v1 + s2;                                               // 0x005a4a24: addu $v0, $v1, $s2
label_0x5a4a28:
    FPU_F21 = FPU_F0 - FPU_F20;                                 // 0x005a4a28: sub.s $f21, $f0, $f20
    v0 = v1 + s2;                                               // 0x005a4a2c: addu $v0, $v1, $s2
label_0x5a4a30:
    a0 = s2;                                                    // 0x005a4a30: move $a0, $s2
    FPU_F23 = *(float*)((v0) + 0x1e8);  // Load float           // 0x005a4a34: lwc1 $f23, 0x1e8($v0)
    a1 = s1;                                                    // 0x005a4a38: move $a1, $s1
    func_005a48c0();  // 5a48c0                                 // 0x005a4a3c: jal 0x5a48c0
    a2 = s0;                                                    // 0x005a4a40: move $a2, $s0
    a0 = s2;                                                    // 0x005a4a44: move $a0, $s2
    a1 = s1;                                                    // 0x005a4a48: move $a1, $s1
    a2 = s0;                                                    // 0x005a4a4c: move $a2, $s0
    func_005a47e0();  // 5a47e0                                 // 0x005a4a50: jal 0x5a47e0
    FPU_F22 = FPU_F0;                                           // 0x005a4a54: mov.s $f22, $f0
    FPU_F2 = FPU_F23 - FPU_F20;                                 // 0x005a4a58: sub.s $f2, $f23, $f20
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005a4a5c: mtc1 $zero, $f1
    /* nop */                                                   // 0x005a4a60: nop 
    FPU_cond = (FPU_F2 <= FPU_F1);                              // 0x005a4a64: c.le.s $f2, $f1
    if (!FPU_cond) goto label_0x5a4a78;                         // 0x005a4a68: bc1f 0x5a4a78
    /* nop */                                                   // 0x005a4a6c: nop 
    goto label_0x5a4a88;                                        // 0x005a4a70: b 0x5a4a88
    FPU_F0 = FPU_F1;                                            // 0x005a4a74: mov.s $f0, $f1
label_0x5a4a78:
    FPU_F0 = FPU_F0 - FPU_F22;                                  // 0x005a4a78: sub.s $f0, $f0, $f22
    FPU_F0 = FPU_F21 * FPU_F0;                                  // 0x005a4a7c: mul.s $f0, $f21, $f0
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x005a4a80: div.s $f0, $f0, $f2
    FPU_F0 = FPU_F22 + FPU_F0;                                  // 0x005a4a84: add.s $f0, $f22, $f0
label_0x5a4a88:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005a4a88: ld $ra, 0x40($sp)
    FPU_F23 = *(float*)((sp) + 0xc);  // Load float             // 0x005a4a8c: lwc1 $f23, 0xc($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005a4a90: lq $s2, 0x30($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x005a4a94: lwc1 $f22, 8($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005a4a98: lq $s1, 0x20($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005a4a9c: lwc1 $f21, 4($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005a4aa0: lq $s0, 0x10($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005a4aa4: lwc1 $f20, 0($sp)
    return;                                                     // 0x005a4aa8: jr $ra
    sp = sp + 0x50;                                             // 0x005a4aac: addiu $sp, $sp, 0x50
}