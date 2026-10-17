void func_00348f60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00348f60: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00348f64: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00348f68: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 0x200);                             // 0x00348f6c: lw $a1, 0x200($a0)
    v1 = a1 & 0x8000;                                           // 0x00348f70: andi $v1, $a1, 0x8000
    if (v1 != 0) goto label_0x3490a0;                           // 0x00348f74: bnez $v1, 0x3490a0
    s0 = a0;                                                    // 0x00348f78: move $s0, $a0
    a0 = a1 & 3;                                                // 0x00348f7c: andi $a0, $a1, 3
    v1 = 3;                                                     // 0x00348f80: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x348fe4;                          // 0x00348f84: beq $a0, $v1, 0x348fe4
    v1 = 1;                                                     // 0x00348f88: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x348fe4;                          // 0x00348f8c: beq $a0, $v1, 0x348fe4
    /* nop */                                                   // 0x00348f90: nop 
    v1 = 2;                                                     // 0x00348f94: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x348fb0;                          // 0x00348f98: beq $a0, $v1, 0x348fb0
    /* nop */                                                   // 0x00348f9c: nop 
    if (a0 == 0) goto label_0x348fb0;                           // 0x00348fa0: beqz $a0, 0x348fb0
    /* nop */                                                   // 0x00348fa4: nop 
    goto label_0x3490a4;                                        // 0x00348fa8: b 0x3490a4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00348fac: ld $ra, 0x10($sp)
label_0x348fb0:
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x00348fb0: lwc1 $f0, 0x38($s0)
    a0 = 0x35 << 16;                                            // 0x00348fb4: lui $a0, 0x35
    a0 = 0x003490b0;  // a0 + -0x6f50                           // 0x00348fb8: addiu $a0, $a0, -0x6f50
    *(float*)((s0) + 0x1e4) = FPU_F0;  // Store float           // 0x00348fbc: swc1 $f0, 0x1e4($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00348fc0: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0x1e8) = FPU_F0;  // Store float           // 0x00348fc4: swc1 $f0, 0x1e8($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00348fc8: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x1ec) = FPU_F0;  // Store float           // 0x00348fcc: swc1 $f0, 0x1ec($s0)
    FPU_F12 = *(float*)((s0) + 0x40);  // Load float            // 0x00348fd0: lwc1 $f12, 0x40($s0)
    func_001b2350();  // 1b2350                                 // 0x00348fd4: jal 0x1b2350
    a1 = s0;                                                    // 0x00348fd8: move $a1, $s0
    goto label_0x3490a0;                                        // 0x00348fdc: b 0x3490a0
    /* nop */                                                   // 0x00348fe0: nop 
label_0x348fe4:
    v0 = a1 & 0x800;                                            // 0x00348fe4: andi $v0, $a1, 0x800
    if (v0 == 0) goto label_0x349060;                           // 0x00348fe8: beqz $v0, 0x349060
    /* nop */                                                   // 0x00348fec: nop 
    a1 = 0x31 << 16;                                            // 0x00348ff0: lui $a1, 0x31
    a0 = sp + 0x30;                                             // 0x00348ff4: addiu $a0, $sp, 0x30
    a1 = 0x00313548;  // a1 + 0x3548                            // 0x00348ff8: addiu $a1, $a1, 0x3548
    func_00343410();  // 343410                                 // 0x00348ffc: jal 0x343410
    a2 = s0 + 0x38;                                             // 0x00349000: addiu $a2, $s0, 0x38
    v0 = *(int32_t*)((s0) + 0x234);                             // 0x00349004: lw $v0, 0x234($s0)
    if (v0 < 0) goto label_0x34901c;                            // 0x00349008: bltz $v0, 0x34901c
    v1 = (unsigned)v0 >> 1;                                     // 0x0034900c: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00349010: mtc1 $v0, $f0
    goto label_0x349034;                                        // 0x00349014: b 0x349034
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00349018: cvt.s.w $f12, $f0
label_0x34901c:
    v0 = v0 & 1;                                                // 0x0034901c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00349020: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00349024: mtc1 $v1, $f0
    /* nop */                                                   // 0x00349028: nop 
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0034902c: cvt.s.w $f12, $f0
    FPU_F12 = FPU_F12 + FPU_F12;                                // 0x00349030: add.s $f12, $f12, $f12
label_0x349034:
    a0 = sp + 0x30;                                             // 0x00349034: addiu $a0, $sp, 0x30
    a1 = s0 + 0x38;                                             // 0x00349038: addiu $a1, $s0, 0x38
    func_00343f30();  // 343f30                                 // 0x0034903c: jal 0x343f30
    a2 = s0 + 0x1e4;                                            // 0x00349040: addiu $a2, $s0, 0x1e4
    FPU_F0 = *(float*)((s0) + 0x1e4);  // Load float            // 0x00349044: lwc1 $f0, 0x1e4($s0)
    *(float*)((sp) + 0x20) = FPU_F0;  // Store float            // 0x00349048: swc1 $f0, 0x20($sp)
    FPU_F0 = *(float*)((s0) + 0x1e8);  // Load float            // 0x0034904c: lwc1 $f0, 0x1e8($s0)
    *(float*)((sp) + 0x24) = FPU_F0;  // Store float            // 0x00349050: swc1 $f0, 0x24($sp)
    FPU_F0 = *(float*)((s0) + 0x1ec);  // Load float            // 0x00349054: lwc1 $f0, 0x1ec($s0)
    goto label_0x349084;                                        // 0x00349058: b 0x349084
    *(float*)((sp) + 0x28) = FPU_F0;  // Store float            // 0x0034905c: swc1 $f0, 0x28($sp)
label_0x349060:
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x00349060: lwc1 $f0, 0x38($s0)
    *(float*)((s0) + 0x1e4) = FPU_F0;  // Store float           // 0x00349064: swc1 $f0, 0x1e4($s0)
    *(float*)((sp) + 0x20) = FPU_F0;  // Store float            // 0x00349068: swc1 $f0, 0x20($sp)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x0034906c: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0x1e8) = FPU_F0;  // Store float           // 0x00349070: swc1 $f0, 0x1e8($s0)
    *(float*)((sp) + 0x24) = FPU_F0;  // Store float            // 0x00349074: swc1 $f0, 0x24($sp)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00349078: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x1ec) = FPU_F0;  // Store float           // 0x0034907c: swc1 $f0, 0x1ec($s0)
    *(float*)((sp) + 0x28) = FPU_F0;  // Store float            // 0x00349080: swc1 $f0, 0x28($sp)
label_0x349084:
    v0 = 0x3f80 << 16;                                          // 0x00349084: lui $v0, 0x3f80
    a0 = 0x35 << 16;                                            // 0x00349088: lui $a0, 0x35
    a1 = s0;                                                    // 0x0034908c: move $a1, $s0
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00349090: sw $v0, 0x2c($sp)
    a0 = 0x003490b0;  // a0 + -0x6f50                           // 0x00349094: addiu $a0, $a0, -0x6f50
    func_001b2110();  // 1b2110                                 // 0x00349098: jal 0x1b2110
    a2 = sp + 0x20;                                             // 0x0034909c: addiu $a2, $sp, 0x20
label_0x3490a0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x003490a0: ld $ra, 0x10($sp)
label_0x3490a4:
    s0 = *(vec128_t*)(sp);                                      // 0x003490a4: lq $s0, 0($sp)
    return;                                                     // 0x003490a8: jr $ra
    sp = sp + 0x40;                                             // 0x003490ac: addiu $sp, $sp, 0x40
}