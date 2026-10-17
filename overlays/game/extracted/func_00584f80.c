void func_00584f80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00584f80: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x00584f84: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00584f88: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00584f8c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00584f90: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x585030;                          // 0x00584f94: beq $a1, $v1, 0x585030
    s0 = a0;                                                    // 0x00584f98: move $s0, $a0
    v1 = 2;                                                     // 0x00584f9c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x58500c;                          // 0x00584fa0: beq $a1, $v1, 0x58500c
    v1 = 1;                                                     // 0x00584fa4: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x584fdc;                          // 0x00584fa8: beq $a1, $v1, 0x584fdc
    /* nop */                                                   // 0x00584fac: nop 
    if (a1 == 0) goto label_0x584fc0;                           // 0x00584fb0: beqz $a1, 0x584fc0
    /* nop */                                                   // 0x00584fb4: nop 
    goto label_0x585044;                                        // 0x00584fb8: b 0x585044
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00584fbc: ld $ra, 0x10($sp)
label_0x584fc0:
    v0 = a1 + 1;                                                // 0x00584fc0: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00584fc4: mtc1 $zero, $f12
    a1 = 0x14;                                                  // 0x00584fc8: addiu $a1, $zero, 0x14
    func_005855f0();  // 5855f0                                 // 0x00584fcc: jal 0x5855f0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00584fd0: sb $v0, 0xa($s0)
    goto label_0x585040;                                        // 0x00584fd4: b 0x585040
    /* nop */                                                   // 0x00584fd8: nop 
label_0x584fdc:
    v0 = 0x3f80 << 16;                                          // 0x00584fdc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00584fe0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00584fe4: jal 0x55eb00
    /* nop */                                                   // 0x00584fe8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00584fec: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00584ff0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x585040;                           // 0x00584ff4: blez $v1, 0x585040
    /* nop */                                                   // 0x00584ff8: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00584ffc: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00585000: addiu $v1, $v1, 1
    goto label_0x585040;                                        // 0x00585004: b 0x585040
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00585008: sb $v1, 0xa($s0)
label_0x58500c:
    v0 = a1 + 1;                                                // 0x0058500c: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00585010: mtc1 $zero, $f12
    a1 = 0x11;                                                  // 0x00585014: addiu $a1, $zero, 0x11
    func_005855f0();  // 5855f0                                 // 0x00585018: jal 0x5855f0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0058501c: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x00585020: jal 0x55efb0
    a0 = s0;                                                    // 0x00585024: move $a0, $s0
    goto label_0x585040;                                        // 0x00585028: b 0x585040
    /* nop */                                                   // 0x0058502c: nop 
label_0x585030:
    v0 = 0x3f80 << 16;                                          // 0x00585030: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00585034: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00585038: jal 0x55eb00
    /* nop */                                                   // 0x0058503c: nop 
label_0x585040:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00585040: ld $ra, 0x10($sp)
label_0x585044:
    s0 = *(vec128_t*)(sp);                                      // 0x00585044: lq $s0, 0($sp)
    return;                                                     // 0x00585048: jr $ra
    sp = sp + 0x20;                                             // 0x0058504c: addiu $sp, $sp, 0x20
}