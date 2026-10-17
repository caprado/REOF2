void func_0054eac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x0054eac0: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0054eac4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054eac8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054eacc: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0054ead0: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0054ead4: sq $s0, 0($sp)
    a1 = s2 + 0x50;                                             // 0x0054ead8: addiu $a1, $s2, 0x50
    s1 = *(int32_t*)((a0) + 0x24);                              // 0x0054eadc: lw $s1, 0x24($a0)
    func_001912b0();  // 1912b0                                 // 0x0054eae0: jal 0x1912b0
    a0 = sp + 0x40;                                             // 0x0054eae4: addiu $a0, $sp, 0x40
    a0 = sp + 0x80;                                             // 0x0054eae8: addiu $a0, $sp, 0x80
    func_0018fe90();  // 18fe90                                 // 0x0054eaec: jal 0x18fe90
    a1 = sp + 0x40;                                             // 0x0054eaf0: addiu $a1, $sp, 0x40
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0054eaf4: mtc1 $zero, $f12
    a0 = sp + 0x40;                                             // 0x0054eaf8: addiu $a0, $sp, 0x40
    FPU_F13 = FPU_F12;                                          // 0x0054eafc: mov.s $f13, $f12
    func_0018fe10();  // 18fe10                                 // 0x0054eb00: jal 0x18fe10
    FPU_F14 = FPU_F12;                                          // 0x0054eb04: mov.s $f14, $f12
    FPU_F1 = *(float*)((s2) + 0x38);  // Load float             // 0x0054eb08: lwc1 $f1, 0x38($s2)
    v0 = 1 << 16;                                               // 0x0054eb0c: lui $v0, 1
    FPU_F0 = *(float*)((sp) + 0x80);  // Load float             // 0x0054eb10: lwc1 $f0, 0x80($sp)
    s0 = sp + 0x84;                                             // 0x0054eb14: addiu $s0, $sp, 0x84
    a0 = sp + 0x40;                                             // 0x0054eb18: addiu $a0, $sp, 0x40
    a1 = sp + 0x80;                                             // 0x0054eb1c: addiu $a1, $sp, 0x80
    a2 = 0;                                                     // 0x0054eb20: move $a2, $zero
    a3 = 0x66;                                                  // 0x0054eb24: addiu $a3, $zero, 0x66
    t0 = 0;                                                     // 0x0054eb28: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x0054eb2c: ori $t1, $v0, 0xa193
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0054eb30: add.s $f0, $f0, $f1
    *(float*)((sp) + 0x80) = FPU_F0;  // Store float            // 0x0054eb34: swc1 $f0, 0x80($sp)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x0054eb38: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x0054eb3c: lwc1 $f0, 0($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0054eb40: add.s $f0, $f0, $f1
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x0054eb44: swc1 $f0, 0($s0)
    FPU_F1 = *(float*)((s2) + 0x40);  // Load float             // 0x0054eb48: lwc1 $f1, 0x40($s2)
    FPU_F0 = *(float*)((sp) + 0x88);  // Load float             // 0x0054eb4c: lwc1 $f0, 0x88($sp)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0054eb50: add.s $f0, $f0, $f1
    func_00627170();  // 627170                                 // 0x0054eb54: jal 0x627170
    *(float*)((sp) + 0x88) = FPU_F0;  // Store float            // 0x0054eb58: swc1 $f0, 0x88($sp)
    func_0018fba0();  // 18fba0                                 // 0x0054eb5c: jal 0x18fba0
    a0 = sp + 0x40;                                             // 0x0054eb60: addiu $a0, $sp, 0x40
    a0 = sp + 0x80;                                             // 0x0054eb64: addiu $a0, $sp, 0x80
    a1 = sp + 0x40;                                             // 0x0054eb68: addiu $a1, $sp, 0x40
    func_005f2be0();  // 5f2be0                                 // 0x0054eb6c: jal 0x5f2be0
    a2 = 0xff;                                                  // 0x0054eb70: addiu $a2, $zero, 0xff
    a0 = sp + 0x80;                                             // 0x0054eb74: addiu $a0, $sp, 0x80
    func_0018fe90();  // 18fe90                                 // 0x0054eb78: jal 0x18fe90
    a1 = sp + 0x40;                                             // 0x0054eb7c: addiu $a1, $sp, 0x40
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x0054eb80: lwc1 $f1, 0($s0)
    v0 = 0x4040 << 16;                                          // 0x0054eb84: lui $v0, 0x4040
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0054eb88: mtc1 $zero, $f12
    a0 = sp + 0x40;                                             // 0x0054eb8c: addiu $a0, $sp, 0x40
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054eb90: mtc1 $v0, $f0
    FPU_F13 = FPU_F12;                                          // 0x0054eb94: mov.s $f13, $f12
    FPU_F14 = FPU_F12;                                          // 0x0054eb98: mov.s $f14, $f12
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0054eb9c: add.s $f0, $f1, $f0
    func_0018fe10();  // 18fe10                                 // 0x0054eba0: jal 0x18fe10
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x0054eba4: swc1 $f0, 0($s0)
    v0 = 1 << 16;                                               // 0x0054eba8: lui $v0, 1
    a0 = sp + 0x40;                                             // 0x0054ebac: addiu $a0, $sp, 0x40
    a1 = sp + 0x80;                                             // 0x0054ebb0: addiu $a1, $sp, 0x80
    a2 = 0 | 0xffff;                                            // 0x0054ebb4: ori $a2, $zero, 0xffff
    a3 = 0x67;                                                  // 0x0054ebb8: addiu $a3, $zero, 0x67
    t0 = 0;                                                     // 0x0054ebbc: move $t0, $zero
    func_00627170();  // 627170                                 // 0x0054ebc0: jal 0x627170
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x0054ebc4: ori $t1, $v0, 0xa193
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0054ebc8: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054ebcc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054ebd0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054ebd4: lq $s0, 0($sp)
    return;                                                     // 0x0054ebd8: jr $ra
    sp = sp + 0x90;                                             // 0x0054ebdc: addiu $sp, $sp, 0x90
}