void func_006a4f60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a4f60: addiu $sp, $sp, -0x20
    v0 = 0x20 << 16;                                            // 0x006a4f64: lui $v0, 0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a4f68: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x006a4f6c: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x006a4f70: sq $s0, 0($sp)
    v1 = 0x3f80 << 16;                                          // 0x006a4f74: lui $v1, 0x3f80
    a2 = *(uint8_t*)((a0) + 8);                                 // 0x006a4f78: lbu $a2, 8($a0)
    s0 = a0;                                                    // 0x006a4f7c: move $s0, $a0
    v0 = 0x0020ffff;  // v0 | 0xffff                            // 0x006a4f80: ori $v0, $v0, 0xffff
    a2 = a2 + 1;                                                // 0x006a4f84: addiu $a2, $a2, 1
    *(uint8_t*)((a0) + 8) = a2;                                 // 0x006a4f88: sb $a2, 8($a0)
    *(uint8_t*)((a0) + 1) = a1;                                 // 0x006a4f8c: sb $a1, 1($a0)
    *(uint8_t*)((a0) + 0x54f) = 0;                              // 0x006a4f90: sb $zero, 0x54f($a0)
    *(uint32_t*)((a0) + 0xf0) = v1;                             // 0x006a4f94: sw $v1, 0xf0($a0)
    *(uint8_t*)((a0) + 0xc9c) = 0;                              // 0x006a4f98: sb $zero, 0xc9c($a0)
    v1 = g_0024a020;  // Global at 0x0024a020 (gp-0x70d0)       // 0x006a4f9c: lw $v1, -0x70d0($gp)
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x006a4fa0: lwc1 $f3, 0($v1)
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x006a4fa4: lwc1 $f2, 4($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x006a4fa8: lwc1 $f1, 8($v1)
    FPU_F0 = *(float*)((v1) + 0xc);  // Load float              // 0x006a4fac: lwc1 $f0, 0xc($v1)
    *(float*)((a0) + 0xc8c) = FPU_F3;  // Store float           // 0x006a4fb0: swc1 $f3, 0xc8c($a0)
    *(float*)((a0) + 0xc90) = FPU_F2;  // Store float           // 0x006a4fb4: swc1 $f2, 0xc90($a0)
    *(float*)((a0) + 0xc94) = FPU_F1;  // Store float           // 0x006a4fb8: swc1 $f1, 0xc94($a0)
    *(float*)((a0) + 0xc98) = FPU_F0;  // Store float           // 0x006a4fbc: swc1 $f0, 0xc98($a0)
    FPU_F3 = *(float*)((a0) + 0xc8c);  // Load float            // 0x006a4fc0: lwc1 $f3, 0xc8c($a0)
    FPU_F2 = *(float*)((a0) + 0xc90);  // Load float            // 0x006a4fc4: lwc1 $f2, 0xc90($a0)
    FPU_F1 = *(float*)((a0) + 0xc94);  // Load float            // 0x006a4fc8: lwc1 $f1, 0xc94($a0)
    FPU_F0 = *(float*)((a0) + 0xc98);  // Load float            // 0x006a4fcc: lwc1 $f0, 0xc98($a0)
    *(float*)((a0) + 0x1ac) = FPU_F3;  // Store float           // 0x006a4fd0: swc1 $f3, 0x1ac($a0)
    *(float*)((a0) + 0x1b0) = FPU_F2;  // Store float           // 0x006a4fd4: swc1 $f2, 0x1b0($a0)
    *(float*)((a0) + 0x1b4) = FPU_F1;  // Store float           // 0x006a4fd8: swc1 $f1, 0x1b4($a0)
    *(float*)((a0) + 0x1b8) = FPU_F0;  // Store float           // 0x006a4fdc: swc1 $f0, 0x1b8($a0)
    FPU_F3 = *(float*)((a0) + 0x1ac);  // Load float            // 0x006a4fe0: lwc1 $f3, 0x1ac($a0)
    FPU_F2 = *(float*)((a0) + 0x1b0);  // Load float            // 0x006a4fe4: lwc1 $f2, 0x1b0($a0)
    FPU_F1 = *(float*)((a0) + 0x1b4);  // Load float            // 0x006a4fe8: lwc1 $f1, 0x1b4($a0)
    FPU_F0 = *(float*)((a0) + 0x1b8);  // Load float            // 0x006a4fec: lwc1 $f0, 0x1b8($a0)
    *(float*)((a0) + 0x1bc) = FPU_F3;  // Store float           // 0x006a4ff0: swc1 $f3, 0x1bc($a0)
    *(float*)((a0) + 0x1c0) = FPU_F2;  // Store float           // 0x006a4ff4: swc1 $f2, 0x1c0($a0)
    *(float*)((a0) + 0x1c4) = FPU_F1;  // Store float           // 0x006a4ff8: swc1 $f1, 0x1c4($a0)
    *(float*)((a0) + 0x1c8) = FPU_F0;  // Store float           // 0x006a4ffc: swc1 $f0, 0x1c8($a0)
    *(uint32_t*)((a0) + 0x190) = v0;                            // 0x006a5000: sw $v0, 0x190($a0)
    *(uint32_t*)((a0) + 0x194) = 0;                             // 0x006a5004: sw $zero, 0x194($a0)
    a0 = *(int16_t*)((a0) + 0x90);                              // 0x006a5008: lh $a0, 0x90($a0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006a500c: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x006a5010: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x006a5014: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x006a5018: addiu $a3, $s0, 0x50
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a501c: mtc1 $zero, $f12
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006a5020: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006a5024: sb $zero, 0xa($s0)
    a0 = s0;                                                    // 0x006a5028: move $a0, $s0
    FPU_F13 = FPU_F12;                                          // 0x006a502c: mov.s $f13, $f12
    a1 = 0x64;                                                  // 0x006a5030: addiu $a1, $zero, 0x64
    func_0055e740();  // 55e740                                 // 0x006a5034: jal 0x55e740
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006a5038: sb $zero, 0xb($s0)
    func_0055efb0();  // 55efb0                                 // 0x006a503c: jal 0x55efb0
    a0 = s0;                                                    // 0x006a5040: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a5044: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006a5048: lq $s0, 0($sp)
    return;                                                     // 0x006a504c: jr $ra
    sp = sp + 0x20;                                             // 0x006a5050: addiu $sp, $sp, 0x20
}