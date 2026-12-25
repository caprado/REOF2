/** @category game/physics @status complete @author caprado */
void func_005f2900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005f2900: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005f2904: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005f2908: sq $s0, 0x10($sp)
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x005f290c: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x005f2910: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005f2914: swc1 $f20, 0($sp)
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x005f2918: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x005f291c: lwc1 $f0, 0($a1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f2920: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x50) = FPU_F0;  // Store float            // 0x005f2924: swc1 $f0, 0x50($sp)
    FPU_F1 = *(float*)((a0) + 8);  // Load float                // 0x005f2928: lwc1 $f1, 8($a0)
    FPU_F0 = *(float*)((a1) + 4);  // Load float                // 0x005f292c: lwc1 $f0, 4($a1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f2930: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x54) = FPU_F0;  // Store float            // 0x005f2934: swc1 $f0, 0x54($sp)
    FPU_F1 = *(float*)((a0) + 0xc);  // Load float              // 0x005f2938: lwc1 $f1, 0xc($a0)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x005f293c: lwc1 $f0, 8($a1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f2940: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x58) = FPU_F0;  // Store float            // 0x005f2944: swc1 $f0, 0x58($sp)
    FPU_F1 = *(float*)((a0) + 0x10);  // Load float             // 0x005f2948: lwc1 $f1, 0x10($a0)
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x005f294c: lwc1 $f0, 0($a1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f2950: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x40) = FPU_F0;  // Store float            // 0x005f2954: swc1 $f0, 0x40($sp)
    FPU_F1 = *(float*)((a0) + 0x14);  // Load float             // 0x005f2958: lwc1 $f1, 0x14($a0)
    FPU_F0 = *(float*)((a1) + 4);  // Load float                // 0x005f295c: lwc1 $f0, 4($a1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f2960: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x44) = FPU_F0;  // Store float            // 0x005f2964: swc1 $f0, 0x44($sp)
    FPU_F1 = *(float*)((a0) + 0x18);  // Load float             // 0x005f2968: lwc1 $f1, 0x18($a0)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x005f296c: lwc1 $f0, 8($a1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f2970: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x48) = FPU_F0;  // Store float            // 0x005f2974: swc1 $f0, 0x48($sp)
    FPU_F1 = *(float*)((a0) + 0x1c);  // Load float             // 0x005f2978: lwc1 $f1, 0x1c($a0)
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x005f297c: lwc1 $f0, 0($a1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f2980: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x30) = FPU_F0;  // Store float            // 0x005f2984: swc1 $f0, 0x30($sp)
    FPU_F1 = *(float*)((a0) + 0x20);  // Load float             // 0x005f2988: lwc1 $f1, 0x20($a0)
    FPU_F0 = *(float*)((a1) + 4);  // Load float                // 0x005f298c: lwc1 $f0, 4($a1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f2990: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x34) = FPU_F0;  // Store float            // 0x005f2994: swc1 $f0, 0x34($sp)
    FPU_F1 = *(float*)((a0) + 0x24);  // Load float             // 0x005f2998: lwc1 $f1, 0x24($a0)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x005f299c: lwc1 $f0, 8($a1)
    a0 = sp + 0x50;                                             // 0x005f29a0: addiu $a0, $sp, 0x50
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f29a4: sub.s $f0, $f1, $f0
    func_00191b30();  // 191b30                                 // 0x005f29a8: jal 0x191b30
    *(float*)((sp) + 0x38) = FPU_F0;  // Store float            // 0x005f29ac: swc1 $f0, 0x38($sp)
    func_00191b30();  // 191b30                                 // 0x005f29b0: jal 0x191b30
    a0 = sp + 0x40;                                             // 0x005f29b4: addiu $a0, $sp, 0x40
    func_00191b30();  // 191b30                                 // 0x005f29b8: jal 0x191b30
    a0 = sp + 0x30;                                             // 0x005f29bc: addiu $a0, $sp, 0x30
    a0 = sp + 0x50;                                             // 0x005f29c0: addiu $a0, $sp, 0x50
    func_00191ba0();  // 191ba0                                 // 0x005f29c4: jal 0x191ba0
    a1 = sp + 0x40;                                             // 0x005f29c8: addiu $a1, $sp, 0x40
    FPU_F22 = FPU_F0;                                           // 0x005f29cc: mov.s $f22, $f0
    v0 = 0x3f80 << 16;                                          // 0x005f29d0: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f29d4: mtc1 $v0, $f0
    /* nop */                                                   // 0x005f29d8: nop 
    FPU_cond = (FPU_F22 <= FPU_F0);                             // 0x005f29dc: c.le.s $f22, $f0
    if (FPU_cond) goto label_0x5f29ec;                          // 0x005f29e0: bc1t 0x5f29ec
    v0 = 0xbf80 << 16;                                          // 0x005f29e4: lui $v0, 0xbf80
    FPU_F22 = FPU_F0;                                           // 0x005f29e8: mov.s $f22, $f0
label_0x5f29ec:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f29ec: mtc1 $v0, $f0
    /* nop */                                                   // 0x005f29f0: nop 
    FPU_cond = (FPU_F22 < FPU_F0);                              // 0x005f29f4: c.lt.s $f22, $f0
    if (!FPU_cond) goto label_0x5f2a04;                         // 0x005f29f8: bc1f 0x5f2a04
    a0 = sp + 0x40;                                             // 0x005f29fc: addiu $a0, $sp, 0x40
    FPU_F22 = FPU_F0;                                           // 0x005f2a00: mov.s $f22, $f0
label_0x5f2a04:
    func_00191ba0();  // 191ba0                                 // 0x005f2a04: jal 0x191ba0
    a1 = sp + 0x30;                                             // 0x005f2a08: addiu $a1, $sp, 0x30
    FPU_F21 = FPU_F0;                                           // 0x005f2a0c: mov.s $f21, $f0
    v0 = 0x3f80 << 16;                                          // 0x005f2a10: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f2a14: mtc1 $v0, $f0
    /* nop */                                                   // 0x005f2a18: nop 
    FPU_cond = (FPU_F21 <= FPU_F0);                             // 0x005f2a1c: c.le.s $f21, $f0
    if (FPU_cond) goto label_0x5f2a2c;                          // 0x005f2a20: bc1t 0x5f2a2c
    v0 = 0xbf80 << 16;                                          // 0x005f2a24: lui $v0, 0xbf80
    FPU_F21 = FPU_F0;                                           // 0x005f2a28: mov.s $f21, $f0
label_0x5f2a2c:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f2a2c: mtc1 $v0, $f0
    /* nop */                                                   // 0x005f2a30: nop 
    FPU_cond = (FPU_F21 < FPU_F0);                              // 0x005f2a34: c.lt.s $f21, $f0
    if (!FPU_cond) goto label_0x5f2a44;                         // 0x005f2a38: bc1f 0x5f2a44
    a0 = sp + 0x30;                                             // 0x005f2a3c: addiu $a0, $sp, 0x30
    FPU_F21 = FPU_F0;                                           // 0x005f2a40: mov.s $f21, $f0
label_0x5f2a44:
    func_00191ba0();  // 191ba0                                 // 0x005f2a44: jal 0x191ba0
    a1 = sp + 0x50;                                             // 0x005f2a48: addiu $a1, $sp, 0x50
    FPU_F20 = FPU_F0;                                           // 0x005f2a4c: mov.s $f20, $f0
    v0 = 0x3f80 << 16;                                          // 0x005f2a50: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f2a54: mtc1 $v0, $f0
    /* nop */                                                   // 0x005f2a58: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x005f2a5c: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x5f2a6c;                          // 0x005f2a60: bc1t 0x5f2a6c
    v0 = 0xbf80 << 16;                                          // 0x005f2a64: lui $v0, 0xbf80
    FPU_F20 = FPU_F0;                                           // 0x005f2a68: mov.s $f20, $f0
label_0x5f2a6c:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f2a6c: mtc1 $v0, $f0
    /* nop */                                                   // 0x005f2a70: nop 
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x005f2a74: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x5f2a84;                         // 0x005f2a78: bc1f 0x5f2a84
    FPU_F12 = FPU_F22;                                          // 0x005f2a7c: mov.s $f12, $f22
    FPU_F20 = FPU_F0;                                           // 0x005f2a80: mov.s $f20, $f0
label_0x5f2a84:
    func_00191eb0();  // 191eb0                                 // 0x005f2a84: jal 0x191eb0
    /* nop */                                                   // 0x005f2a88: nop 
    FPU_F12 = FPU_F21;                                          // 0x005f2a8c: mov.s $f12, $f21
    func_00191eb0();  // 191eb0                                 // 0x005f2a90: jal 0x191eb0
    FPU_F22 = FPU_F0;                                           // 0x005f2a94: mov.s $f22, $f0
    FPU_F12 = FPU_F20;                                          // 0x005f2a98: mov.s $f12, $f20
    func_00191eb0();  // 191eb0                                 // 0x005f2a9c: jal 0x191eb0
    FPU_F21 = FPU_F0;                                           // 0x005f2aa0: mov.s $f21, $f0
    FPU_F20 = FPU_F0;                                           // 0x005f2aa4: mov.s $f20, $f0
    func_00191ca0();  // 191ca0                                 // 0x005f2aa8: jal 0x191ca0
    FPU_F12 = FPU_F22;                                          // 0x005f2aac: mov.s $f12, $f22
    FPU_F12 = FPU_F21;                                          // 0x005f2ab0: mov.s $f12, $f21
    func_00191ca0();  // 191ca0                                 // 0x005f2ab4: jal 0x191ca0
    s0 = v0 & 0xffff;                                           // 0x005f2ab8: andi $s0, $v0, 0xffff
    v0 = v0 & 0xffff;                                           // 0x005f2abc: andi $v0, $v0, 0xffff
    FPU_F12 = FPU_F20;                                          // 0x005f2ac0: mov.s $f12, $f20
    func_00191ca0();  // 191ca0                                 // 0x005f2ac4: jal 0x191ca0
    s0 = s0 + v0;                                               // 0x005f2ac8: addu $s0, $s0, $v0
    v1 = v0 & 0xffff;                                           // 0x005f2acc: andi $v1, $v0, 0xffff
    v0 = 0 | 0xfff0;                                            // 0x005f2ad0: ori $v0, $zero, 0xfff0
    v1 = v1 + s0;                                               // 0x005f2ad4: addu $v1, $v1, $s0
    v0 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x005f2ad8: sltu $v0, $v1, $v0
    if (v0 != 0) goto label_0x5f2aec;                           // 0x005f2adc: bnez $v0, 0x5f2aec
    /* nop */                                                   // 0x005f2ae0: nop 
    goto label_0x5f2af0;                                        // 0x005f2ae4: b 0x5f2af0
    v0 = 1;                                                     // 0x005f2ae8: addiu $v0, $zero, 1
label_0x5f2aec:
    v0 = 0;                                                     // 0x005f2aec: move $v0, $zero
label_0x5f2af0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005f2af0: ld $ra, 0x20($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x005f2af4: lwc1 $f22, 8($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005f2af8: lq $s0, 0x10($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005f2afc: lwc1 $f21, 4($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005f2b00: lwc1 $f20, 0($sp)
    return;                                                     // 0x005f2b04: jr $ra
    sp = sp + 0x60;                                             // 0x005f2b08: addiu $sp, $sp, 0x60
}