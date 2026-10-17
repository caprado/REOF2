void func_006f4f30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006f4f30: addiu $sp, $sp, -0x50
    v0 = 0x3f80 << 16;                                          // 0x006f4f34: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f4f38: sd $ra, 0x20($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f4f3c: mtc1 $v0, $f12
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006f4f40: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f4f44: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x006f4f48: lw $s0, 0x24($a0)
    func_0055eb00();  // 55eb00                                 // 0x006f4f4c: jal 0x55eb00
    s1 = a0;                                                    // 0x006f4f50: move $s1, $a0
    a0 = (int64_t)v0 << 0x38;                                   // 0x006f4f54: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x006f4f58: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006f4f5c: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6f5084;                          // 0x006f4f60: bne $a0, $v1, 0x6f5084
    /* nop */                                                   // 0x006f4f64: nop 
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x006f4f68: lbu $v0, 0xa($s1)
    a0 = sp + 0x40;                                             // 0x006f4f6c: addiu $a0, $sp, 0x40
    a2 = s1 + 0x38;                                             // 0x006f4f70: addiu $a2, $s1, 0x38
    v0 = v0 + 1;                                                // 0x006f4f74: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006f4f78: sb $v0, 0xa($s1)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x006f4f7c: lw $v0, 0x34($s0)
    v0 = *(int32_t*)((v0) + 0x84c);                             // 0x006f4f80: lw $v0, 0x84c($v0)
    func_00343410();  // 343410                                 // 0x006f4f84: jal 0x343410
    a1 = v0 + 0x30;                                             // 0x006f4f88: addiu $a1, $v0, 0x30
    FPU_F0 = *(float*)((sp) + 0x44);  // Load float             // 0x006f4f8c: lwc1 $f0, 0x44($sp)
    FPU_F1 = *(float*)((sp) + 0x40);  // Load float             // 0x006f4f90: lwc1 $f1, 0x40($sp)
    FPU_F2 = *(float*)((sp) + 0x48);  // Load float             // 0x006f4f94: lwc1 $f2, 0x48($sp)
    FPU_F0 = FPU_F0 * FPU_F0;                                   // 0x006f4f98: mul.s $f0, $f0, $f0
    FPU_F1 = FPU_F1 * FPU_F1;                                   // 0x006f4f9c: mul.s $f1, $f1, $f1
    FPU_ACC = FPU_F1 + FPU_F0;                                  // 0x006f4fa0: adda.s $f1, $f0
    func_003449c0();  // 3449c0                                 // 0x006f4fa4: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F2 * FPU_F2;                        // 0x006f4fa8: madd.s $f12, $f2, $f2
    v0 = 0x41a0 << 16;                                          // 0x006f4fac: lui $v0, 0x41a0
    a0 = s1 + 0xd18;                                            // 0x006f4fb0: addiu $a0, $s1, 0xd18
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006f4fb4: mtc1 $v0, $f1
    a1 = sp + 0x40;                                             // 0x006f4fb8: addiu $a1, $sp, 0x40
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006f4fbc: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006f4fc0: nop 
    /* nop */                                                   // 0x006f4fc4: nop 
    func_003435d0();  // 3435d0                                 // 0x006f4fc8: jal 0x3435d0
    /* nop */                                                   // 0x006f4fcc: nop 
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x006f4fd0: lw $v0, 0x34($s0)
    a2 = sp + 0x40;                                             // 0x006f4fd4: addiu $a2, $sp, 0x40
    a0 = sp + 0x38;                                             // 0x006f4fd8: addiu $a0, $sp, 0x38
    a1 = s1 + 0x38;                                             // 0x006f4fdc: addiu $a1, $s1, 0x38
    v0 = *(int32_t*)((v0) + 0x84c);                             // 0x006f4fe0: lw $v0, 0x84c($v0)
    FPU_F2 = *(float*)((v0) + 0x30);  // Load float             // 0x006f4fe4: lwc1 $f2, 0x30($v0)
    FPU_F1 = *(float*)((v0) + 0x34);  // Load float             // 0x006f4fe8: lwc1 $f1, 0x34($v0)
    FPU_F0 = *(float*)((v0) + 0x38);  // Load float             // 0x006f4fec: lwc1 $f0, 0x38($v0)
    *(float*)(a2) = FPU_F2;  // Store float                     // 0x006f4ff0: swc1 $f2, 0($a2)
    *(float*)((a2) + 4) = FPU_F1;  // Store float               // 0x006f4ff4: swc1 $f1, 4($a2)
    func_00349f50();  // 349f50                                 // 0x006f4ff8: jal 0x349f50
    *(float*)((a2) + 8) = FPU_F0;  // Store float               // 0x006f4ffc: swc1 $f0, 8($a2)
    v0 = *(int16_t*)((sp) + 0x3a);                              // 0x006f5000: lh $v0, 0x3a($sp)
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x006f5004: sh $v0, 0x92($s1)
    v0 = *(int16_t*)((sp) + 0x38);                              // 0x006f5008: lh $v0, 0x38($sp)
    if (v0 >= 0) goto label_0x6f5024;                           // 0x006f500c: bgez $v0, 0x6f5024
    *(uint16_t*)((s1) + 0x90) = v0;                             // 0x006f5010: sh $v0, 0x90($s1)
    v1 = *(int16_t*)((s1) + 0x90);                              // 0x006f5014: lh $v1, 0x90($s1)
    v0 = 1 << 16;                                               // 0x006f5018: lui $v0, 1
    v0 = v0 - v1;                                               // 0x006f501c: subu $v0, $v0, $v1
    *(uint16_t*)((s1) + 0x90) = v0;                             // 0x006f5020: sh $v0, 0x90($s1)
label_0x6f5024:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f5024: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x006f5028: move $a0, $s1
    func_006f7500();  // 6f7500                                 // 0x006f502c: jal 0x6f7500
    a1 = 0xb;                                                   // 0x006f5030: addiu $a1, $zero, 0xb
    func_0055efb0();  // 55efb0                                 // 0x006f5034: jal 0x55efb0
    a0 = s1;                                                    // 0x006f5038: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 0x115);                             // 0x006f503c: lbu $v1, 0x115($s1)
    a2 = 1;                                                     // 0x006f5040: addiu $a2, $zero, 1
    v1 = v1 & 0xfe;                                             // 0x006f5044: andi $v1, $v1, 0xfe
    *(uint8_t*)((s1) + 0x115) = v1;                             // 0x006f5048: sb $v1, 0x115($s1)
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x006f504c: lbu $v1, 9($s1)
    if (v1 == a2) goto label_0x6f5078;                          // 0x006f5050: beq $v1, $a2, 0x6f5078
    a0 = s1;                                                    // 0x006f5054: move $a0, $s1
    if (v1 == 0) goto label_0x6f5068;                           // 0x006f5058: beqz $v1, 0x6f5068
    a0 = s1;                                                    // 0x006f505c: move $a0, $s1
    goto label_0x6f5088;                                        // 0x006f5060: b 0x6f5088
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f5064: ld $ra, 0x20($sp)
label_0x6f5068:
    func_005abda0();  // 5abda0                                 // 0x006f5068: jal 0x5abda0
    a1 = 0xce;                                                  // 0x006f506c: addiu $a1, $zero, 0xce
    goto label_0x6f5084;                                        // 0x006f5070: b 0x6f5084
    /* nop */                                                   // 0x006f5074: nop 
label_0x6f5078:
    a1 = 0xcf;                                                  // 0x006f5078: addiu $a1, $zero, 0xcf
    func_005abda0();  // 5abda0                                 // 0x006f507c: jal 0x5abda0
    *(uint8_t*)((s1) + 0xb36) = 0;                              // 0x006f5080: sb $zero, 0xb36($s1)
label_0x6f5084:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f5084: ld $ra, 0x20($sp)
label_0x6f5088:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006f5088: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f508c: lq $s0, 0($sp)
    return;                                                     // 0x006f5090: jr $ra
    sp = sp + 0x50;                                             // 0x006f5094: addiu $sp, $sp, 0x50
}