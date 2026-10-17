void func_005e8ef0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005e8ef0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005e8ef4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005e8ef8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e8efc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005e8f00: move $s1, $a0
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x005e8f04: lw $s0, 0x24($a0)
    a0 = sp + 0x30;                                             // 0x005e8f08: addiu $a0, $sp, 0x30
    if (a0 == 0) goto label_0x5e8f30;                           // 0x005e8f0c: beqz $a0, 0x5e8f30
    v1 = 0xc;                                                   // 0x005e8f10: addiu $v1, $zero, 0xc
label_0x5e8f14:
    *(uint8_t*)(a0) = 0;                                        // 0x005e8f14: sb $zero, 0($a0)
    v1 = v1 + -1;                                               // 0x005e8f18: addiu $v1, $v1, -1
    a0 = a0 + 1;                                                // 0x005e8f1c: addiu $a0, $a0, 1
    /* nop */                                                   // 0x005e8f20: nop 
    /* nop */                                                   // 0x005e8f24: nop 
    if (v1 != 0) goto label_0x5e8f14;                           // 0x005e8f28: bnez $v1, 0x5e8f14
    /* nop */                                                   // 0x005e8f2c: nop 
label_0x5e8f30:
    if (s0 == 0) goto label_0x5e90b4;                           // 0x005e8f30: beqz $s0, 0x5e90b4
    /* nop */                                                   // 0x005e8f34: nop 
    v0 = *(uint8_t*)((s1) + 8);                                 // 0x005e8f38: lbu $v0, 8($s1)
    a0 = s1;                                                    // 0x005e8f3c: move $a0, $s1
    *(uint8_t*)((s1) + 0xbfc) = v0;                             // 0x005e8f40: sb $v0, 0xbfc($s1)
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x005e8f44: lbu $v0, 9($s1)
    *(uint8_t*)((s1) + 0xbfd) = v0;                             // 0x005e8f48: sb $v0, 0xbfd($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005e8f4c: sb $zero, 0xa($s1)
    func_006159e0();  // 6159e0                                 // 0x005e8f50: jal 0x6159e0
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x005e8f54: sb $zero, 0xb($s1)
    if (v0 != 0) goto label_0x5e8f7c;                           // 0x005e8f58: bnez $v0, 0x5e8f7c
    /* nop */                                                   // 0x005e8f5c: nop 
    v0 = 1;                                                     // 0x005e8f60: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x005e8f64: move $a0, $s1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x005e8f68: sb $v0, 8($s1)
    func_005e9140();  // 5e9140                                 // 0x005e8f6c: jal 0x5e9140
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x005e8f70: sb $zero, 9($s1)
    goto label_0x5e90b8;                                        // 0x005e8f74: b 0x5e90b8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005e8f78: ld $ra, 0x20($sp)
label_0x5e8f7c:
    a0 = *(uint8_t*)((s1) + 0xc42);                             // 0x005e8f7c: lbu $a0, 0xc42($s1)
    v0 = *(uint8_t*)((s1) + 0xc43);                             // 0x005e8f80: lbu $v0, 0xc43($s1)
    v1 = a0 << 2;                                               // 0x005e8f84: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x005e8f88: addu $v1, $v1, $a0
    v0 = v0 << 1;                                               // 0x005e8f8c: sll $v0, $v0, 1
    v1 = v1 << 2;                                               // 0x005e8f90: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x005e8f94: addu $v1, $v1, $s1
    v0 = v0 + v1;                                               // 0x005e8f98: addu $v0, $v0, $v1
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x005e8f9c: lh $v0, 0xc00($v0)
    at = (v0 < 0xfa0) ? 1 : 0;                                  // 0x005e8fa0: slti $at, $v0, 0xfa0
    if (at == 0) goto label_0x5e8fc0;                           // 0x005e8fa4: beqz $at, 0x5e8fc0
    a0 = s1;                                                    // 0x005e8fa8: move $a0, $s1
    a1 = 1;                                                     // 0x005e8fac: addiu $a1, $zero, 1
    func_005e90d0();  // 5e90d0                                 // 0x005e8fb0: jal 0x5e90d0
    a2 = 0;                                                     // 0x005e8fb4: move $a2, $zero
    goto label_0x5e90b4;                                        // 0x005e8fb8: b 0x5e90b4
    /* nop */                                                   // 0x005e8fbc: nop 
label_0x5e8fc0:
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x005e8fc0: lw $v0, 0xbb8($s0)
    v0 = v0 & 0x800;                                            // 0x005e8fc4: andi $v0, $v0, 0x800
    if (v0 == 0) goto label_0x5e9058;                           // 0x005e8fc8: beqz $v0, 0x5e9058
    a0 = s1;                                                    // 0x005e8fcc: move $a0, $s1
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x005e8fd0: lwc1 $f1, 0xbec($s1)
    v0 = 0x4316 << 16;                                          // 0x005e8fd4: lui $v0, 0x4316
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e8fd8: mtc1 $v0, $f0
    /* nop */                                                   // 0x005e8fdc: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005e8fe0: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5e9054;                         // 0x005e8fe4: bc1f 0x5e9054
    v1 = 0x42dc << 16;                                          // 0x005e8fe8: lui $v1, 0x42dc
    v0 = 0x42f0 << 16;                                          // 0x005e8fec: lui $v0, 0x42f0
    a1 = s0 + 0x38;                                             // 0x005e8ff0: addiu $a1, $s0, 0x38
    *(uint32_t*)((sp) + 0x44) = v1;                             // 0x005e8ff4: sw $v1, 0x44($sp)
    a0 = s1 + 0x38;                                             // 0x005e8ff8: addiu $a0, $s1, 0x38
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x005e8ffc: sw $v0, 0x48($sp)
    func_00349ed0();  // 349ed0                                 // 0x005e9000: jal 0x349ed0
    *(uint32_t*)((sp) + 0x40) = 0;                              // 0x005e9004: sw $zero, 0x40($sp)
    a2 = (int64_t)v0 << 0x30;                                   // 0x005e9008: dsll32 $a2, $v0, 0x10
    a0 = s1;                                                    // 0x005e900c: move $a0, $s1
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005e9010: dsra32 $a2, $a2, 0x10
    a1 = sp + 0x40;                                             // 0x005e9014: addiu $a1, $sp, 0x40
    a3 = sp + 0x60;                                             // 0x005e9018: addiu $a3, $sp, 0x60
    func_005f3210();  // 5f3210                                 // 0x005e901c: jal 0x5f3210
    t0 = sp + 0x50;                                             // 0x005e9020: addiu $t0, $sp, 0x50
    v1 = 2;                                                     // 0x005e9024: addiu $v1, $zero, 2
    if (v0 != v1) goto label_0x5e9054;                          // 0x005e9028: bne $v0, $v1, 0x5e9054
    a0 = sp + 0x50;                                             // 0x005e902c: addiu $a0, $sp, 0x50
    func_00349ed0();  // 349ed0                                 // 0x005e9030: jal 0x349ed0
    a1 = sp + 0x30;                                             // 0x005e9034: addiu $a1, $sp, 0x30
    *(uint16_t*)((s1) + 0x9a) = v0;                             // 0x005e9038: sh $v0, 0x9a($s1)
    a0 = s1;                                                    // 0x005e903c: move $a0, $s1
    a1 = 1;                                                     // 0x005e9040: addiu $a1, $zero, 1
    func_005e90d0();  // 5e90d0                                 // 0x005e9044: jal 0x5e90d0
    a2 = 6;                                                     // 0x005e9048: addiu $a2, $zero, 6
    goto label_0x5e90b4;                                        // 0x005e904c: b 0x5e90b4
    /* nop */                                                   // 0x005e9050: nop 
label_0x5e9054:
    a0 = s1;                                                    // 0x005e9054: move $a0, $s1
label_0x5e9058:
    func_005e9800();  // 5e9800                                 // 0x005e9058: jal 0x5e9800
    /* nop */                                                   // 0x005e905c: nop 
    if (v0 != 0) goto label_0x5e90b4;                           // 0x005e9060: bnez $v0, 0x5e90b4
    v1 = 1;                                                     // 0x005e9064: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x005e9068: sb $v1, 8($s1)
    v0 = *(uint8_t*)((s1) + 0xbfc);                             // 0x005e906c: lbu $v0, 0xbfc($s1)
    if (v0 != v1) goto label_0x5e9088;                          // 0x005e9070: bne $v0, $v1, 0x5e9088
    /* nop */                                                   // 0x005e9074: nop 
    v1 = *(uint8_t*)((s1) + 0xbfd);                             // 0x005e9078: lbu $v1, 0xbfd($s1)
    v0 = 2;                                                     // 0x005e907c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5e9098;                          // 0x005e9080: beq $v1, $v0, 0x5e9098
    v0 = 3;                                                     // 0x005e9084: addiu $v0, $zero, 3
label_0x5e9088:
    v0 = *(uint8_t*)((s1) + 0xbfd);                             // 0x005e9088: lbu $v0, 0xbfd($s1)
    if (v0 != 0) goto label_0x5e90a0;                           // 0x005e908c: bnez $v0, 0x5e90a0
    v0 = 2;                                                     // 0x005e9090: addiu $v0, $zero, 2
    v0 = 3;                                                     // 0x005e9094: addiu $v0, $zero, 3
label_0x5e9098:
    goto label_0x5e90a4;                                        // 0x005e9098: b 0x5e90a4
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005e909c: sb $v0, 9($s1)
label_0x5e90a0:
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005e90a0: sb $v0, 9($s1)
label_0x5e90a4:
    func_005e9140();  // 5e9140                                 // 0x005e90a4: jal 0x5e9140
    a0 = s1;                                                    // 0x005e90a8: move $a0, $s1
    v1 = 1;                                                     // 0x005e90ac: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 0xc54) = v1;                             // 0x005e90b0: sb $v1, 0xc54($s1)
label_0x5e90b4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005e90b4: ld $ra, 0x20($sp)
label_0x5e90b8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005e90b8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e90bc: lq $s0, 0($sp)
    return;                                                     // 0x005e90c0: jr $ra
    sp = sp + 0x70;                                             // 0x005e90c4: addiu $sp, $sp, 0x70
}