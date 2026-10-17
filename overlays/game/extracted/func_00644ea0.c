void func_00644ea0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00644ea0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00644ea4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00644ea8: sq $s0, 0($sp)
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x00644eac: lhu $v0, 0x546($a0)
    s0 = a0;                                                    // 0x00644eb0: move $s0, $a0
    v0 = v0 | 0xd;                                              // 0x00644eb4: ori $v0, $v0, 0xd
    func_0063b190();  // 63b190                                 // 0x00644eb8: jal 0x63b190
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x00644ebc: sh $v0, 0x546($a0)
    if (v0 == 0) goto label_0x644ecc;                           // 0x00644ec0: beqz $v0, 0x644ecc
    /* nop */                                                   // 0x00644ec4: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00644ec8: sb $zero, 0xa($s0)
label_0x644ecc:
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x00644ecc: lbu $a1, 0xa($s0)
    at = ((unsigned)a1 < (unsigned)6) ? 1 : 0;                  // 0x00644ed0: sltiu $at, $a1, 6
    if (at == 0) goto label_0x6450c4;                           // 0x00644ed4: beqz $at, 0x6450c4
    a0 = 0x75 << 16;                                            // 0x00644ed8: lui $a0, 0x75
    v1 = a1 << 2;                                               // 0x00644edc: sll $v1, $a1, 2
    a0 = 0x00753440;  // a0 + 0x3440                            // 0x00644ee0: addiu $a0, $a0, 0x3440
    v1 = v1 + a0;                                               // 0x00644ee4: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00644ee8: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00644eec: jr $v1
    /* nop */                                                   // 0x00644ef0: nop 
    v1 = a1 + 1;                                                // 0x00644ef4: addiu $v1, $a1, 1
    v0 = 1;                                                     // 0x00644ef8: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00644efc: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x00644f00: move $a0, $s0
    func_0063b140();  // 63b140                                 // 0x00644f04: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x00644f08: sb $v0, 0xd14($s0)
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00644f0c: lbu $v1, 0xa($s0)
    v0 = 0x22;                                                  // 0x00644f10: addiu $v0, $zero, 0x22
    v1 = v1 + 1;                                                // 0x00644f14: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00644f18: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00644f1c: lbu $v1, 9($s0)
    if (v1 == v0) goto label_0x644f50;                          // 0x00644f20: beq $v1, $v0, 0x644f50
    v0 = 0x21;                                                  // 0x00644f24: addiu $v0, $zero, 0x21
    if (v1 == v0) goto label_0x644f38;                          // 0x00644f28: beq $v1, $v0, 0x644f38
    /* nop */                                                   // 0x00644f2c: nop 
    goto label_0x644f68;                                        // 0x00644f30: b 0x644f68
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00644f34: lbu $v1, 0xa($s0)
label_0x644f38:
    v1 = 0x12;                                                  // 0x00644f38: addiu $v1, $zero, 0x12
    v0 = 0x72 << 16;                                            // 0x00644f3c: lui $v0, 0x72
    v0 = 0x0071ff50;  // v0 + -0xb0                             // 0x00644f40: addiu $v0, $v0, -0xb0
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x00644f44: sb $v1, 0x54b($s0)
    goto label_0x644f64;                                        // 0x00644f48: b 0x644f64
    *(uint32_t*)((s0) + 0xba4) = v0;                            // 0x00644f4c: sw $v0, 0xba4($s0)
label_0x644f50:
    v1 = 0x13;                                                  // 0x00644f50: addiu $v1, $zero, 0x13
    v0 = 0x72 << 16;                                            // 0x00644f54: lui $v0, 0x72
    v0 = 0x0071ff70;  // v0 + -0x90                             // 0x00644f58: addiu $v0, $v0, -0x90
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x00644f5c: sb $v1, 0x54b($s0)
    *(uint32_t*)((s0) + 0xba4) = v0;                            // 0x00644f60: sw $v0, 0xba4($s0)
label_0x644f64:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00644f64: lbu $v1, 0xa($s0)
label_0x644f68:
    v0 = 0x3f80 << 16;                                          // 0x00644f68: lui $v0, 0x3f80
    v1 = v1 + 1;                                                // 0x00644f6c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00644f70: sb $v1, 0xa($s0)
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x00644f74: sw $v0, 0xbc0($s0)
    v0 = *(int32_t*)((s0) + 0xba4);                             // 0x00644f78: lw $v0, 0xba4($s0)
    a1 = *(int16_t*)(v0);                                       // 0x00644f7c: lh $a1, 0($v0)
    FPU_F12 = *(float*)((v0) + 4);  // Load float               // 0x00644f80: lwc1 $f12, 4($v0)
    FPU_F13 = *(float*)((v0) + 8);  // Load float               // 0x00644f84: lwc1 $f13, 8($v0)
    func_005a4bf0();  // 5a4bf0                                 // 0x00644f88: jal 0x5a4bf0
    a0 = s0;                                                    // 0x00644f8c: move $a0, $s0
    v1 = *(int32_t*)((s0) + 0xba4);                             // 0x00644f90: lw $v1, 0xba4($s0)
    at = 0x49 << 16;                                            // 0x00644f94: lui $at, 0x49
    v1 = v1 + 0xc;                                              // 0x00644f98: addiu $v1, $v1, 0xc
    *(uint32_t*)((s0) + 0xba4) = v1;                            // 0x00644f9c: sw $v1, 0xba4($s0)
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x00644fa0: lbu $a0, 3($s0)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x00644fa4: lbu $v1, 0x12bd($at)
    if (a0 == v1) goto label_0x6450c4;                          // 0x00644fa8: beq $a0, $v1, 0x6450c4
    /* nop */                                                   // 0x00644fac: nop 
    *(uint16_t*)((s0) + 0xc5e) = 0;                             // 0x00644fb0: sh $zero, 0xc5e($s0)
    goto label_0x6450c4;                                        // 0x00644fb4: b 0x6450c4
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x00644fb8: sh $zero, 0xc($s0)
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x00644fbc: lh $v0, 0xc($s0)
    if (v0 == 0) goto label_0x644fe0;                           // 0x00644fc0: beqz $v0, 0x644fe0
    /* nop */                                                   // 0x00644fc4: nop 
    v0 = v0 + -1;                                               // 0x00644fc8: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00644fcc: sh $v0, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00644fd0: lh $v1, 0x92($s0)
    v0 = *(int16_t*)((s0) + 0xc5e);                             // 0x00644fd4: lh $v0, 0xc5e($s0)
    v0 = v1 + v0;                                               // 0x00644fd8: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00644fdc: sh $v0, 0x92($s0)
label_0x644fe0:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00644fe0: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x00644fe4: jal 0x55eb00
    a0 = s0;                                                    // 0x00644fe8: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00644fec: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00644ff0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6450c4;                           // 0x00644ff4: blez $v1, 0x6450c4
    /* nop */                                                   // 0x00644ff8: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00644ffc: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00645000: addiu $v1, $v1, 1
    goto label_0x6450c4;                                        // 0x00645004: b 0x6450c4
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00645008: sb $v1, 0xa($s0)
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x0064500c: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x00645010: jal 0x55eb00
    a0 = s0;                                                    // 0x00645014: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00645018: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0064501c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6450c4;                           // 0x00645020: blez $v1, 0x6450c4
    /* nop */                                                   // 0x00645024: nop 
    a2 = *(int32_t*)((s0) + 0xba4);                             // 0x00645028: lw $a2, 0xba4($s0)
    v1 = 0 | 0xffff;                                            // 0x0064502c: ori $v1, $zero, 0xffff
    a0 = *(int32_t*)(a2);                                       // 0x00645030: lw $a0, 0($a2)
    if (a0 != v1) goto label_0x64504c;                          // 0x00645034: bne $a0, $v1, 0x64504c
    /* nop */                                                   // 0x00645038: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0064503c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00645040: addiu $v1, $v1, 1
    goto label_0x6450c4;                                        // 0x00645044: b 0x6450c4
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00645048: sb $v1, 0xa($s0)
label_0x64504c:
    FPU_F12 = *(float*)((a2) + 4);  // Load float               // 0x0064504c: lwc1 $f12, 4($a2)
    a1 = (int64_t)a0 << 0x30;                                   // 0x00645050: dsll32 $a1, $a0, 0x10
    FPU_F13 = *(float*)((a2) + 8);  // Load float               // 0x00645054: lwc1 $f13, 8($a2)
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00645058: dsra32 $a1, $a1, 0x10
    func_005a4bf0();  // 5a4bf0                                 // 0x0064505c: jal 0x5a4bf0
    a0 = s0;                                                    // 0x00645060: move $a0, $s0
    v1 = *(int32_t*)((s0) + 0xba4);                             // 0x00645064: lw $v1, 0xba4($s0)
    v1 = v1 + 0xc;                                              // 0x00645068: addiu $v1, $v1, 0xc
    goto label_0x6450c4;                                        // 0x0064506c: b 0x6450c4
    *(uint32_t*)((s0) + 0xba4) = v1;                            // 0x00645070: sw $v1, 0xba4($s0)
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00645074: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x00645078: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0064507c: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x00645080: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00645084: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00645088: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0064508c: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00645090: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00645094: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00645098: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0064509c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006450a0: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x006450a4: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006450a8: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006450ac: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006450b0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x006450b4: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x006450b8: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x006450bc: jal 0x55efb0
    a0 = s0;                                                    // 0x006450c0: move $a0, $s0
label_0x6450c4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006450c4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006450c8: lq $s0, 0($sp)
    return;                                                     // 0x006450cc: jr $ra
    sp = sp + 0x20;                                             // 0x006450d0: addiu $sp, $sp, 0x20
}