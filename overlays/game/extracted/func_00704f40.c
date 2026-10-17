void func_00704f40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00704f40: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x00704f44: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00704f48: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00704f4c: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x00704f50: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x705028;                          // 0x00704f54: beq $a2, $v1, 0x705028
    s0 = a0;                                                    // 0x00704f58: move $s0, $a0
    a1 = 1;                                                     // 0x00704f5c: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x704fcc;                          // 0x00704f60: beq $a2, $a1, 0x704fcc
    /* nop */                                                   // 0x00704f64: nop 
    if (a2 == 0) goto label_0x704fa8;                           // 0x00704f68: beqz $a2, 0x704fa8
    v1 = 0xff;                                                  // 0x00704f6c: addiu $v1, $zero, 0xff
    if (a2 == v1) goto label_0x704f80;                          // 0x00704f70: beq $a2, $v1, 0x704f80
    /* nop */                                                   // 0x00704f74: nop 
    goto label_0x70504c;                                        // 0x00704f78: b 0x70504c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00704f7c: ld $ra, 0x10($sp)
label_0x704f80:
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x00704f80: sb $a1, 0xa($s0)
    v0 = 0x41a0 << 16;                                          // 0x00704f84: lui $v0, 0x41a0
    a1 = *(uint8_t*)((s0) + 9);                                 // 0x00704f88: lbu $a1, 9($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00704f8c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00704f90: mtc1 $v0, $f13
    func_00708360();  // 708360                                 // 0x00704f94: jal 0x708360
    a2 = 0;                                                     // 0x00704f98: move $a2, $zero
    v1 = 0x3d;                                                  // 0x00704f9c: addiu $v1, $zero, 0x3d
    goto label_0x705048;                                        // 0x00704fa0: b 0x705048
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x00704fa4: sb $v1, 0xc54($s0)
label_0x704fa8:
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x00704fa8: sb $a1, 0xa($s0)
    v0 = 0x41a0 << 16;                                          // 0x00704fac: lui $v0, 0x41a0
    a1 = *(uint8_t*)((s0) + 9);                                 // 0x00704fb0: lbu $a1, 9($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00704fb4: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00704fb8: mtc1 $v0, $f13
    func_00708360();  // 708360                                 // 0x00704fbc: jal 0x708360
    a2 = 0;                                                     // 0x00704fc0: move $a2, $zero
    goto label_0x705048;                                        // 0x00704fc4: b 0x705048
    /* nop */                                                   // 0x00704fc8: nop 
label_0x704fcc:
    v0 = 0x3f80 << 16;                                          // 0x00704fcc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00704fd0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00704fd4: jal 0x55eb00
    /* nop */                                                   // 0x00704fd8: nop 
    g_0024b2f4 = v0;  // Global at 0x0024b2f4 (gp-0x5dfc)       // 0x00704fdc: sb $v0, -0x5dfc($gp)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00704fe0: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00704fe4: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00704fe8: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00704fec: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00704ff0: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x705048;                            // 0x00704ff4: bgtz $v1, 0x705048
    /* nop */                                                   // 0x00704ff8: nop 
    v1 = g_0024b2f4;  // Global at 0x0024b2f4 (gp-0x5dfc)       // 0x00704ffc: lb $v1, -0x5dfc($gp)
    if (v1 == 0) goto label_0x705018;                           // 0x00705000: beqz $v1, 0x705018
    a0 = s0;                                                    // 0x00705004: move $a0, $s0
    func_00708430();  // 708430                                 // 0x00705008: jal 0x708430
    /* nop */                                                   // 0x0070500c: nop 
    goto label_0x705048;                                        // 0x00705010: b 0x705048
    /* nop */                                                   // 0x00705014: nop 
label_0x705018:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00705018: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0070501c: addiu $v1, $v1, 1
    goto label_0x705048;                                        // 0x00705020: b 0x705048
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00705024: sb $v1, 0xa($s0)
label_0x705028:
    v0 = 0x3f80 << 16;                                          // 0x00705028: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070502c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00705030: jal 0x55eb00
    /* nop */                                                   // 0x00705034: nop 
    if (v0 == 0) goto label_0x705048;                           // 0x00705038: beqz $v0, 0x705048
    a0 = s0;                                                    // 0x0070503c: move $a0, $s0
    func_00708430();  // 708430                                 // 0x00705040: jal 0x708430
    /* nop */                                                   // 0x00705044: nop 
label_0x705048:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00705048: ld $ra, 0x10($sp)
label_0x70504c:
    s0 = *(vec128_t*)(sp);                                      // 0x0070504c: lq $s0, 0($sp)
    return;                                                     // 0x00705050: jr $ra
    sp = sp + 0x20;                                             // 0x00705054: addiu $sp, $sp, 0x20
}