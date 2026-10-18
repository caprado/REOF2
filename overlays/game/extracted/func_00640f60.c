/** @category game/entity @status complete @author caprado */
void func_00640f60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00640f60: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00640f64: sd $ra, 0x20($sp)
    a1 = sp + 0x30;                                             // 0x00640f68: addiu $a1, $sp, 0x30
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00640f6c: sq $s0, 0x10($sp)
    s0 = a0;                                                    // 0x00640f70: move $s0, $a0
    func_0063a8e0();  // 63a8e0                                 // 0x00640f74: jal 0x63a8e0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00640f78: swc1 $f20, 0($sp)
    a0 = v0 & 0xff;                                             // 0x00640f7c: andi $a0, $v0, 0xff
    v1 = 1;                                                     // 0x00640f80: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x641068;                          // 0x00640f84: bne $a0, $v1, 0x641068
    /* nop */                                                   // 0x00640f88: nop 
    FPU_F2 = *(float*)((s0) + 0x368);  // Load float            // 0x00640f8c: lwc1 $f2, 0x368($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00640f90: mtc1 $zero, $f0
    /* nop */                                                   // 0x00640f94: nop 
    FPU_cond = (FPU_F0 == FPU_F2);                              // 0x00640f98: c.eq.s $f0, $f2
    if (FPU_cond) goto label_0x641068;                          // 0x00640f9c: bc1t 0x641068
    /* nop */                                                   // 0x00640fa0: nop 
    v1 = *(int8_t*)((s0) + 0x1f1);                              // 0x00640fa4: lb $v1, 0x1f1($s0)
    v1 = v1 & 8;                                                // 0x00640fa8: andi $v1, $v1, 8
    if (v1 == 0) goto label_0x641068;                           // 0x00640fac: beqz $v1, 0x641068
    at = 0x31 << 16;                                            // 0x00640fb0: lui $at, 0x31
    v1 = 0x3f80 << 16;                                          // 0x00640fb4: lui $v1, 0x3f80
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x00640fb8: lbu $v0, 0x37ac($at)
    FPU_F20 = v1;  // move to FPU (bit copy)                    // 0x00640fbc: mtc1 $v1, $f20
    if (v0 == 0) goto label_0x640fd4;                           // 0x00640fc0: beqz $v0, 0x640fd4
    v0 = 0x4000 << 16;                                          // 0x00640fc4: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00640fc8: mtc1 $v0, $f0
    /* nop */                                                   // 0x00640fcc: nop 
    FPU_F20 = FPU_F20 * FPU_F0;                                 // 0x00640fd0: mul.s $f20, $f20, $f0
label_0x640fd4:
    FPU_F1 = *(float*)((s0) + 0x1e8);  // Load float            // 0x00640fd4: lwc1 $f1, 0x1e8($s0)
    a0 = s0 + 0x364;                                            // 0x00640fd8: addiu $a0, $s0, 0x364
    FPU_F0 = *(float*)((s0) + 0xbc0);  // Load float            // 0x00640fdc: lwc1 $f0, 0xbc0($s0)
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x00640fe0: div.s $f1, $f2, $f1
    /* nop */                                                   // 0x00640fe4: nop 
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x00640fe8: mul.s $f0, $f0, $f1
    func_0055e750();  // 55e750                                 // 0x00640fec: jal 0x55e750
    FPU_F12 = FPU_F20 * FPU_F0;                                 // 0x00640ff0: mul.s $f12, $f20, $f0
    v1 = *(int32_t*)((s0) + 0x34);                              // 0x00640ff4: lw $v1, 0x34($s0)
    v1 = *(int32_t*)((v1) + 4);                                 // 0x00640ff8: lw $v1, 4($v1)
    a0 = *(int32_t*)(v1);                                       // 0x00640ffc: lw $a0, 0($v1)
    if (a0 == 0) goto label_0x641068;                           // 0x00641000: beqz $a0, 0x641068
    /* nop */                                                   // 0x00641004: nop 
    FPU_F12 = *(float*)((s0) + 0x364);  // Load float           // 0x00641008: lwc1 $f12, 0x364($s0)
    func_00192fb0();  // 192fb0                                 // 0x0064100c: jal 0x192fb0
    a1 = 0;                                                     // 0x00641010: move $a1, $zero
    FPU_F2 = *(float*)((s0) + 0x368);  // Load float            // 0x00641014: lwc1 $f2, 0x368($s0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x00641018: lw $v0, 0x34($s0)
    FPU_F1 = *(float*)((s0) + 0x1e8);  // Load float            // 0x0064101c: lwc1 $f1, 0x1e8($s0)
    a0 = s0 + 0x4fc;                                            // 0x00641020: addiu $a0, $s0, 0x4fc
    FPU_F0 = *(float*)((s0) + 0xbc0);  // Load float            // 0x00641024: lwc1 $f0, 0xbc0($s0)
    FPU_F13 = *(float*)((s0) + 0x364);  // Load float           // 0x00641028: lwc1 $f13, 0x364($s0)
    a1 = *(int32_t*)((v0) + 0xa24);                             // 0x0064102c: lw $a1, 0xa24($v0)
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x00641030: div.s $f1, $f2, $f1
    FPU_F1 = FPU_F20 * FPU_F1;                                  // 0x00641034: mul.s $f1, $f20, $f1
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x00641038: mul.s $f0, $f0, $f1
    func_00192370();  // 192370                                 // 0x0064103c: jal 0x192370
    FPU_F12 = FPU_F13 - FPU_F0;                                 // 0x00641040: sub.s $f12, $f13, $f0
    v1 = *(int32_t*)((s0) + 0x34);                              // 0x00641044: lw $v1, 0x34($s0)
    v1 = *(int32_t*)((v1) + 0xa24);                             // 0x00641048: lw $v1, 0xa24($v1)
    *(uint32_t*)((v1) + 0x70) = 0;                              // 0x0064104c: sw $zero, 0x70($v1)
    v1 = *(int32_t*)((s0) + 0x34);                              // 0x00641050: lw $v1, 0x34($s0)
    v1 = *(int32_t*)((v1) + 0xa24);                             // 0x00641054: lw $v1, 0xa24($v1)
    *(uint32_t*)((v1) + 0x74) = 0;                              // 0x00641058: sw $zero, 0x74($v1)
    v1 = *(int32_t*)((s0) + 0x34);                              // 0x0064105c: lw $v1, 0x34($s0)
    v1 = *(int32_t*)((v1) + 0xa24);                             // 0x00641060: lw $v1, 0xa24($v1)
    *(uint32_t*)((v1) + 0x78) = 0;                              // 0x00641064: sw $zero, 0x78($v1)
label_0x641068:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00641068: ld $ra, 0x20($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0064106c: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00641070: lq $s0, 0x10($sp)
    return;                                                     // 0x00641074: jr $ra
    sp = sp + 0x40;                                             // 0x00641078: addiu $sp, $sp, 0x40
}