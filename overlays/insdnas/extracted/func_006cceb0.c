void func_006cceb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x270;                                           // 0x006cceb0: addiu $sp, $sp, -0x270
    v0 = 0x74 << 16;                                            // 0x006cceb4: lui $v0, 0x74
    *(uint32_t*)((sp) + 0x1f0) = a1;                            // 0x006cceb8: sw $a1, 0x1f0($sp)
    *(uint64_t*)((sp) + 0x228) = s5;                            // 0x006ccebc: sd $s5, 0x228($sp)
    s5 = 0x0073f340;  // v0 + -0xcc0                            // 0x006ccec0: addiu $s5, $v0, -0xcc0
    v0 = *(int32_t*)((sp) + 0x1f0);                             // 0x006ccec4: lw $v0, 0x1f0($sp)
    *(uint64_t*)((sp) + 0x200) = s0;                            // 0x006ccec8: sd $s0, 0x200($sp)
    *(uint64_t*)((sp) + 0x208) = s1;                            // 0x006ccecc: sd $s1, 0x208($sp)
    *(uint64_t*)((sp) + 0x210) = s2;                            // 0x006cced0: sd $s2, 0x210($sp)
    *(uint64_t*)((sp) + 0x218) = s3;                            // 0x006cced4: sd $s3, 0x218($sp)
    *(uint64_t*)((sp) + 0x220) = s4;                            // 0x006cced8: sd $s4, 0x220($sp)
    *(uint64_t*)((sp) + 0x230) = s6;                            // 0x006ccedc: sd $s6, 0x230($sp)
    *(uint64_t*)((sp) + 0x238) = s7;                            // 0x006ccee0: sd $s7, 0x238($sp)
    *(uint64_t*)((sp) + 0x240) = fp;                            // 0x006ccee4: sd $fp, 0x240($sp)
    *(uint64_t*)((sp) + 0x248) = ra;                            // 0x006ccee8: sd $ra, 0x248($sp)
    *(float*)((sp) + 0x260) = FPU_F22;  // Store float          // 0x006cceec: swc1 $f22, 0x260($sp)
    *(float*)((sp) + 0x258) = FPU_F21;  // Store float          // 0x006ccef0: swc1 $f21, 0x258($sp)
    *(float*)((sp) + 0x250) = FPU_F20;  // Store float          // 0x006ccef4: swc1 $f20, 0x250($sp)
    *(uint32_t*)((sp) + 0x1f8) = a0;                            // 0x006ccef8: sw $a0, 0x1f8($sp)
    if (v0 == 0) goto label_0x6ce7f4;                           // 0x006ccefc: beqz $v0, 0x6ce7f4
    *(uint32_t*)((sp) + 0x1f4) = v0;                            // 0x006ccf00: sw $v0, 0x1f4($sp)
    s6 = 0x0073f440;  // s5 + 0x100                             // 0x006ccf04: addiu $s6, $s5, 0x100
label_0x6ccf08:
    v1 = 0x6d << 16;                                            // 0x006ccf08: lui $v1, 0x6d
    v1 = 0x006ccf54;  // v1 + -0x30ac                           // 0x006ccf0c: addiu $v1, $v1, -0x30ac
    v0 = g_006ccf54;  // Global at 0x006ccf54                   // 0x006ccf10: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6ccf34;                           // 0x006ccf14: bnez $v0, 0x6ccf34
    /* nop */                                                   // 0x006ccf18: nop 
    a0 = 0x6d << 16;                                            // 0x006ccf1c: lui $a0, 0x6d
    a0 = 0x006ccf68;  // a0 + -0x3098                           // 0x006ccf20: addiu $a0, $a0, -0x3098
    a3 = g_006ccf5c;  // Global at 0x006ccf5c                   // 0x006ccf24: lw $a3, 8($v1)
    a1 = g_006ccf60;  // Global at 0x006ccf60                   // 0x006ccf28: lw $a1, 0xc($v1)
    func_006d80a8();  // 6d80a8                                 // 0x006ccf2c: jal 0x6d80a8
    a2 = g_006ccf58;  // Global at 0x006ccf58                   // 0x006ccf30: lw $a2, 4($v1)
label_0x6ccf34:
    goto label_0x6ccf68;                                        // 0x006ccf34: b 0x6ccf68
    /* nop */                                                   // 0x006ccf38: nop 
    t2 = *(int64_t*)((t9) + -0x7971);                           // 0x006ccf3c: ld $t2, -0x7971($t9)
    s5 = s4 + 0x2e70;                                           // 0x006ccf40: addiu $s5, $s4, 0x2e70
    t5 = *(int16_t*)((t2) + -0x2b05);                           // 0x006ccf44: lh $t5, -0x2b05($t2)
    *(uint8_t*)((a1) + 0x2ef1) = s5;                            // 0x006ccf48: sb $s5, 0x2ef1($a1)
    *(uint8_t*)((s6) + 0x2e79) = s5;                            // 0x006ccf4c: sb $s5, 0x2e79($s6)
    v0 = *(int32_t*)((s4) + 0x64e5);                            // 0x006ccf50: lw $v0, 0x64e5($s4)
    /* nop */                                                   // 0x006ccf54: nop 
    t0 = t8 + -0x1d8b;                                          // 0x006ccf58: daddi $t0, $t8, -0x1d8b
    t0 = s0 + 0x6286;                                           // 0x006ccf5c: addi $t0, $s0, 0x6286
    t0 = t8 + -0x1dbf;                                          // 0x006ccf60: daddi $t0, $t8, -0x1dbf
    /* nop */                                                   // 0x006ccf64: nop 
label_0x6ccf68:
    k1 = *(uint16_t*)((a1) + -0x256c);                          // 0x006ccf68: lhu $k1, -0x256c($a1)
    v1 = 0x6e << 16;                                            // 0x006ccf6c: lui $v1, 0x6e
    a2 = 0x006e0768;  // v1 + 0x768                             // 0x006ccf70: addiu $a2, $v1, 0x768
    k1 = *(int8_t*)((a1) + -0x2800);                            // 0x006ccf74: lb $k1, -0x2800($a1)
    v1 = 0x74 << 16;                                            // 0x006ccf78: lui $v1, 0x74
    if (a1 == k1) goto label_0x6bb1a8;                          // 0x006ccf7c: beq $a1, $k1, 0x6bb1a8
    v1 = 0x0073f549;  // v1 + -0xab7                            // 0x006ccf80: addiu $v1, $v1, -0xab7
    if (a1 == k1) goto label_0x6c71d0;                          // 0x006ccf84: beq $a1, $k1, 0x6c71d0
    /* .word 0x00f3f801 (not an instruction) */                 // 0x006ccf88: .word 0x00f3f801
    s1 = (unsigned)t1 >> 2;                                     // 0x006ccf8c: srl $s1, $t1, 2
    /* lwl $t5, -0x77ff($a1) */                                 // 0x006ccf90: lwl $t5, -0x77ff($a1)
    *(uint64_t*)((t9) + -0x784) = s1;                           // 0x006ccf94: sd $s1, -0x784($t9)
    /* .word 0x00eb9801 (not an instruction) */                 // 0x006ccf98: .word 0x00eb9801
    goto label_0x6ccfcc;                                        // 0x006ccf9c: b 0x6ccfcc
    /* nop */                                                   // 0x006ccfa0: nop 
    t4 = *(int64_t*)((t6) + 0x57f7);                            // 0x006ccfa4: ld $t4, 0x57f7($t6)
    t7 = *(int16_t*)((t1) + 0x73f3);                            // 0x006ccfa8: lh $t7, 0x73f3($t1)
    ra = *(int64_t*)((k0) + -0x7d51);                           // 0x006ccfac: ld $ra, -0x7d51($k0)
    a3 = *(int32_t*)((t4) + 0x20a5);                            // 0x006ccfb0: lw $a3, 0x20a5($t4)
    t4 = s4 + -0x5e58;                                          // 0x006ccfb4: addiu $t4, $s4, -0x5e58
    fp = *(int16_t*)((t5) + -0x656d);                           // 0x006ccfb8: lh $fp, -0x656d($t5)
    s7 = k0 + 0x2e80;                                           // 0x006ccfbc: daddi $s7, $k0, 0x2e80
    t0 = s0 + 0x6287;                                           // 0x006ccfc0: addi $t0, $s0, 0x6287
    s7 = k0 + 0x2eb4;                                           // 0x006ccfc4: daddi $s7, $k0, 0x2eb4
    /* nop */                                                   // 0x006ccfc8: nop 
label_0x6ccfcc:
    v0 = 0x6d << 16;                                            // 0x006ccfcc: lui $v0, 0x6d
    v0 = 0x006ccfbc;  // v0 + -0x3044                           // 0x006ccfd0: addiu $v0, $v0, -0x3044
    a0 = 0x6d << 16;                                            // 0x006ccfd4: lui $a0, 0x6d
    a0 = 0x006ccf9c;  // a0 + -0x3064                           // 0x006ccfd8: addiu $a0, $a0, -0x3064
    a3 = g_006ccfc0;  // Global at 0x006ccfc0                   // 0x006ccfdc: lw $a3, 4($v0)
    a1 = g_006ccfc4;  // Global at 0x006ccfc4                   // 0x006ccfe0: lw $a1, 8($v0)
    func_006d80a8();  // 6d80a8                                 // 0x006ccfe4: jal 0x6d80a8
    a2 = g_006ccfbc;  // Global at 0x006ccfbc                   // 0x006ccfe8: lw $a2, 0($v0)
    v0 = *(uint8_t*)(s6);                                       // 0x006ccfec: lbu $v0, 0($s6)
    if (v0 != 0) goto label_0x6ce430;                           // 0x006ccff0: bnez $v0, 0x6ce430
    /* nop */                                                   // 0x006ccff4: nop 
    v1 = 0x6d << 16;                                            // 0x006ccff8: lui $v1, 0x6d
    v1 = 0x006cd044;  // v1 + -0x2fbc                           // 0x006ccffc: addiu $v1, $v1, -0x2fbc
    v0 = g_006cd044;  // Global at 0x006cd044                   // 0x006cd000: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6cd024;                           // 0x006cd004: bnez $v0, 0x6cd024
    /* nop */                                                   // 0x006cd008: nop 
    a0 = 0x6d << 16;                                            // 0x006cd00c: lui $a0, 0x6d
    a0 = 0x006cd058;  // a0 + -0x2fa8                           // 0x006cd010: addiu $a0, $a0, -0x2fa8
    a3 = g_006cd04c;  // Global at 0x006cd04c                   // 0x006cd014: lw $a3, 8($v1)
    a1 = g_006cd050;  // Global at 0x006cd050                   // 0x006cd018: lw $a1, 0xc($v1)
    func_006d80a8();  // 6d80a8                                 // 0x006cd01c: jal 0x6d80a8
    a2 = g_006cd048;  // Global at 0x006cd048                   // 0x006cd020: lw $a2, 4($v1)
label_0x6cd024:
    goto label_0x6cd058;                                        // 0x006cd024: b 0x6cd058
    /* nop */                                                   // 0x006cd028: nop 
    s6 = k0 + t5;                                               // 0x006cd02c: add $s6, $k0, $t5
    func_03f1caf4();  // 3f1caf4                                // 0x006cd030: jal 0x3f1caf4
    s5 = t0 + -0x3cb0;                                          // 0x006cd034: addiu $s5, $t0, -0x3cb0
    s2 = *(int32_t*)((fp) + 0x447d);                            // 0x006cd038: lw $s2, 0x447d($fp)
    func_00b718c4();  // b718c4                                 // 0x006cd03c: jal 0xb718c4
    s5 = *(int32_t*)((s1) + 0x79f5);                            // 0x006cd040: lw $s5, 0x79f5($s1)
    /* nop */                                                   // 0x006cd044: nop 
    /* .word 0x73c78dbb (not an instruction) */                 // 0x006cd048: .word 0x73c78dbb
    t0 = s0 + 0x6332;                                           // 0x006cd04c: addi $t0, $s0, 0x6332
    /* MMI: psrah $s1, $a3, 0x10 */                             // 0x006cd050: psrah $s1, $a3, 0x10
    /* nop */                                                   // 0x006cd054: nop 
label_0x6cd058:
    /* .word 0xed1f99fc (not an instruction) */                 // 0x006cd058: .word 0xed1f99fc
    /* .word 0xed1bf9fc (not an instruction) */                 // 0x006cd05c: .word 0xed1bf9fc
    v1 = *(int32_t*)((a2) + 0x97c);                             // 0x006cd060: lw $v1, 0x97c($a2)
    /* .word 0xd4993bc8 (not an instruction) */                 // 0x006cd064: .word 0xd4993bc8
    /* .word 0xed039bf8 (not an instruction) */                 // 0x006cd068: .word 0xed039bf8
    /* .word 0xee1d81f8 (not an instruction) */                 // 0x006cd06c: .word 0xee1d81f8
    g_0025126e = k1;  // Global at 0x0025126e (gp+0x17e)        // 0x006cd070: sw $k1, 0x17e($gp)
    /* .word 0xed1ff9fc (not an instruction) */                 // 0x006cd074: .word 0xed1ff9fc
    *(uint32_t*)((v0) + 0x97c) = v1;                            // 0x006cd078: sw $v1, 0x97c($v0)
    /* .word 0xd01d38e8 (not an instruction) */                 // 0x006cd07c: .word 0xd01d38e8
    func_005c277c();  // 5c277c                                 // 0x006cd080: jal 0x5c277c
    /* .word 0xd40793d8 (not an instruction) */                 // 0x006cd084: .word 0xd40793d8
    /* .word 0xec17094e (not an instruction) */                 // 0x006cd088: .word 0xec17094e
    /* .word 0xed1f9bf8 (not an instruction) */                 // 0x006cd08c: .word 0xed1f9bf8
    *(vec128_t*)((t0) + 0x5294) = VPU_VF31;  // Store 128-bit vector  // 0x006cd090: sqc2 $vf31, 0x5294($t0)
    /* pref 0x17, 0x14e($t0) */                                 // 0x006cd094: pref 0x17, 0x14e($t0)
    /* .word 0xed1bf9fc (not an instruction) */                 // 0x006cd098: .word 0xed1bf9fc
    v1 = *(int32_t*)((a2) + 0x97c);                             // 0x006cd09c: lw $v1, 0x97c($a2)
    /* .word 0xd4993bc8 (not an instruction) */                 // 0x006cd0a0: .word 0xd4993bc8
label_0x6cd0a4:
    /* .word 0xd00791d8 (not an instruction) */                 // 0x006cd0a4: .word 0xd00791d8
    /* .word 0xed1ff9fc (not an instruction) */                 // 0x006cd0a8: .word 0xed1ff9fc
    *(uint32_t*)((v0) + 0x97c) = v1;                            // 0x006cd0ac: sw $v1, 0x97c($v0)
    /* .word 0xd01d38e8 (not an instruction) */                 // 0x006cd0b0: .word 0xd01d38e8
    /* .word 0xec9b9bf8 (not an instruction) */                 // 0x006cd0b4: .word 0xec9b9bf8
    /* .word 0xed13f9fc (not an instruction) */                 // 0x006cd0b8: .word 0xed13f9fc
    /* pref 3, 0x97c($t6) */                                    // 0x006cd0bc: pref 3, 0x97c($t6)
    /* .word 0xd599bbc8 (not an instruction) */                 // 0x006cd0c0: .word 0xd599bbc8
    func_005c277c();  // 5c277c                                 // 0x006cd0c4: jal 0x5c277c
    /* .word 0xed039bf8 (not an instruction) */                 // 0x006cd0c8: .word 0xed039bf8
    /* .word 0xec17094e (not an instruction) */                 // 0x006cd0cc: .word 0xec17094e
    *(vec128_t*)((t2) + 0x52d4) = VPU_VF19;  // Store 128-bit vector  // 0x006cd0d0: sqc2 $vf19, 0x52d4($t2)
    /* ldr $s7, 0x14e($t0) */                                   // 0x006cd0d4: ldr $s7, 0x14e($t0)
    /* .word 0xed1bf9fc (not an instruction) */                 // 0x006cd0d8: .word 0xed1bf9fc
    v1 = *(int32_t*)((a2) + 0x97c);                             // 0x006cd0dc: lw $v1, 0x97c($a2)
    /* .word 0xd4993bc8 (not an instruction) */                 // 0x006cd0e0: .word 0xd4993bc8
    /* .word 0xeb8395f8 (not an instruction) */                 // 0x006cd0e4: .word 0xeb8395f8
    /* .word 0xed1ff9fc (not an instruction) */                 // 0x006cd0e8: .word 0xed1ff9fc
    *(uint32_t*)((v0) + 0x97c) = v1;                            // 0x006cd0ec: sw $v1, 0x97c($v0)
    /* .word 0xd01d38e8 (not an instruction) */                 // 0x006cd0f0: .word 0xd01d38e8
    /* ldr $s7, 0x94c($gp) */                                   // 0x006cd0f4: ldr $s7, 0x94c($gp)
    /* .word 0xec9b9bf8 (not an instruction) */                 // 0x006cd0f8: .word 0xec9b9bf8
    /* .word 0xed039bf8 (not an instruction) */                 // 0x006cd0fc: .word 0xed039bf8
    /* .word 0xed13f9fc (not an instruction) */                 // 0x006cd100: .word 0xed13f9fc
    /* pref 3, 0x97c($t6) */                                    // 0x006cd104: pref 3, 0x97c($t6)
    /* .word 0xd599bbc8 (not an instruction) */                 // 0x006cd108: .word 0xd599bbc8
    func_005c277c();  // 5c277c                                 // 0x006cd10c: jal 0x5c277c
    /* .word 0xd05b93d8 (not an instruction) */                 // 0x006cd110: .word 0xd05b93d8
    /* .word 0xec17094e (not an instruction) */                 // 0x006cd114: .word 0xec17094e
    *(vec128_t*)((t2) + 0x531c) = VPU_VF7;  // Store 128-bit vector  // 0x006cd118: sqc2 $vf7, 0x531c($t2)
    /* pref 0x17, 0x14e($t0) */                                 // 0x006cd11c: pref 0x17, 0x14e($t0)
    /* .word 0xed1ff9fc (not an instruction) */                 // 0x006cd120: .word 0xed1ff9fc
    *(uint32_t*)((v0) + 0x97c) = v1;                            // 0x006cd124: sw $v1, 0x97c($v0)
    /* .word 0xd01d38e8 (not an instruction) */                 // 0x006cd128: .word 0xd01d38e8
    /* ldr $s7, 0x14c($a0) */                                   // 0x006cd12c: ldr $s7, 0x14c($a0)
    func_005c277c();  // 5c277c                                 // 0x006cd130: jal 0x5c277c
    /* .word 0xed039bf8 (not an instruction) */                 // 0x006cd134: .word 0xed039bf8
    /* .word 0xec17094e (not an instruction) */                 // 0x006cd138: .word 0xec17094e
    *(vec128_t*)((t2) + 0x533c) = VPU_VF19;  // Store 128-bit vector  // 0x006cd13c: sqc2 $vf19, 0x533c($t2)
    *(uint32_t*)((t0) + 0x14c) = s7;                            // 0x006cd140: sw $s7, 0x14c($t0)
    /* .word 0xed1ff9fc (not an instruction) */                 // 0x006cd144: .word 0xed1ff9fc
    *(uint32_t*)((v0) + 0x97c) = v1;                            // 0x006cd148: sw $v1, 0x97c($v0)
    /* .word 0xd41d3bc8 (not an instruction) */                 // 0x006cd14c: .word 0xd41d3bc8
    *(uint32_t*)((v0) + -0x6e28) = k1;                          // 0x006cd150: sw $k1, -0x6e28($v0)
    /* .word 0xd513fa05 (not an instruction) */                 // 0x006cd154: .word 0xd513fa05
    if (t4 == s3) goto label_0x6c3978;                          // 0x006cd158: beq $t4, $s3, 0x6c3978
    s2 = ((unsigned)t8 < (unsigned)0x19fa) ? 1 : 0;             // 0x006cd15c: sltiu $s2, $t8, 0x19fa
    /* .word 0xed17094e (not an instruction) */                 // 0x006cd160: .word 0xed17094e
    /* .word 0xec1f9bf8 (not an instruction) */                 // 0x006cd164: .word 0xec1f9bf8
    /* .word 0xe113fbf9 (not an instruction) */                 // 0x006cd168: .word 0xe113fbf9
    /* .word 0x4f1219fa (not an instruction) */                 // 0x006cd16c: .word 0x4f1219fa
    /* .word 0xed13f9fc (not an instruction) */                 // 0x006cd170: .word 0xed13f9fc
    /* pref 3, 0x97c($t6) */                                    // 0x006cd174: pref 3, 0x97c($t6)
    /* .word 0xd59dbbc8 (not an instruction) */                 // 0x006cd178: .word 0xd59dbbc8
    /* .word 0xebc79778 (not an instruction) */                 // 0x006cd17c: .word 0xebc79778
    /* .word 0xd113f9f9 (not an instruction) */                 // 0x006cd180: .word 0xd113f9f9
    /* ldr $s2, 0x19fa($t8) */                                  // 0x006cd184: ldr $s2, 0x19fa($t8)
    /* .word 0xed53f9fa (not an instruction) */                 // 0x006cd188: .word 0xed53f9fa
    /* .word 0xed1709f8 (not an instruction) */                 // 0x006cd18c: .word 0xed1709f8
    func_006d36a0();  // 6d36a0                                 // 0x006cd190: jal 0x6d36a0
    /* .word 0xed1709f8 (not an instruction) */                 // 0x006cd194: .word 0xed1709f8
    /* .word 0xef1e19f8 (not an instruction) */                 // 0x006cd198: .word 0xef1e19f8
    /* .word 0xef161178 (not an instruction) */                 // 0x006cd19c: .word 0xef161178
    /* ldr $s7, 0x17c($k0) */                                   // 0x006cd1a0: ldr $s7, 0x17c($k0)
    /* .word 0xed5791fc (not an instruction) */                 // 0x006cd1a4: .word 0xed5791fc
    /* .word 0xed1709f8 (not an instruction) */                 // 0x006cd1a8: .word 0xed1709f8
    /* .word 0xed1709f8 (not an instruction) */                 // 0x006cd1ac: .word 0xed1709f8
    /* .word 0xed4e11f4 (not an instruction) */                 // 0x006cd1b0: .word 0xed4e11f4
    /* .word 0xed4211f0 (not an instruction) */                 // 0x006cd1b4: .word 0xed4211f0
    /* ldr $s6, 0x1122($t0) */                                  // 0x006cd1b8: ldr $s6, 0x1122($t0)
    /* .word 0xed161068 (not an instruction) */                 // 0x006cd1bc: .word 0xed161068
    /* pref 0x1e, 0x19f8($t0) */                                // 0x006cd1c0: pref 0x1e, 0x19f8($t0)
    /* .word 0xed161dec (not an instruction) */                 // 0x006cd1c4: .word 0xed161dec
    /* .word 0xed1bb178 (not an instruction) */                 // 0x006cd1c8: .word 0xed1bb178
    /* .word 0xed4611fc (not an instruction) */                 // 0x006cd1cc: .word 0xed4611fc
    /* .word 0xed161068 (not an instruction) */                 // 0x006cd1d0: .word 0xed161068
    /* pref 0x1e, 0x19f8($t0) */                                // 0x006cd1d4: pref 0x1e, 0x19f8($t0)
    *(uint32_t*)((v0) + 0x96c) = s3;                            // 0x006cd1d8: sw $s3, 0x96c($v0)
    if (a0 == s7) goto label_0x6e3b0c;                          // 0x006cd1dc: beq $a0, $s7, 0x6e3b0c
    /* .word 0xef1d89f8 (not an instruction) */                 // 0x006cd1e0: .word 0xef1d89f8
    goto label_0x6cd214;                                        // 0x006cd1e4: b 0x6cd214
    /* nop */                                                   // 0x006cd1e8: nop 
    t1 = *(int32_t*)((fp) + -0x616b);                           // 0x006cd1ec: lw $t1, -0x616b($fp)
    *(uint8_t*)((fp) + 0x29b1) = s0;                            // 0x006cd1f0: sb $s0, 0x29b1($fp)
    k0 = *(int64_t*)((t8) + -0x3741);                           // 0x006cd1f4: ld $k0, -0x3741($t8)
    t7 = *(int32_t*)((v1) + -0x7433);                           // 0x006cd1f8: lw $t7, -0x7433($v1)
    *(uint8_t*)((s2) + 0x1db1) = a0;                            // 0x006cd1fc: sb $a0, 0x1db1($s2)
    t0 = s7 + s6;                                               // 0x006cd200: add $t0, $s7, $s6
    sp = *(vec128_t*)((sp) + -0x783d);                          // 0x006cd204: lq $sp, -0x783d($sp)
    t0 = s0 + 0x6333;                                           // 0x006cd208: addi $t0, $s0, 0x6333
    sp = *(vec128_t*)((sp) + -0x79b1);                          // 0x006cd20c: lq $sp, -0x79b1($sp)
    /* nop */                                                   // 0x006cd210: nop 
label_0x6cd214:
    v0 = 0x6d << 16;                                            // 0x006cd214: lui $v0, 0x6d
    v0 = 0x006cd204;  // v0 + -0x2dfc                           // 0x006cd218: addiu $v0, $v0, -0x2dfc
    a0 = 0x6d << 16;                                            // 0x006cd21c: lui $a0, 0x6d
    a0 = 0x006cd1e4;  // a0 + -0x2e1c                           // 0x006cd220: addiu $a0, $a0, -0x2e1c
    a3 = g_006cd208;  // Global at 0x006cd208                   // 0x006cd224: lw $a3, 4($v0)
    a1 = g_006cd20c;  // Global at 0x006cd20c                   // 0x006cd228: lw $a1, 8($v0)
    func_006d80a8();  // 6d80a8                                 // 0x006cd22c: jal 0x6d80a8
    a2 = g_006cd204;  // Global at 0x006cd204                   // 0x006cd230: lw $a2, 0($v0)
    v1 = 0x6d << 16;                                            // 0x006cd234: lui $v1, 0x6d
    v1 = 0x006cd280;  // v1 + -0x2d80                           // 0x006cd238: addiu $v1, $v1, -0x2d80
    v0 = g_006cd280;  // Global at 0x006cd280                   // 0x006cd23c: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6cd260;                           // 0x006cd240: bnez $v0, 0x6cd260
    /* nop */                                                   // 0x006cd244: nop 
    a0 = 0x6d << 16;                                            // 0x006cd248: lui $a0, 0x6d
    a0 = 0x006cd294;  // a0 + -0x2d6c                           // 0x006cd24c: addiu $a0, $a0, -0x2d6c
    a3 = g_006cd288;  // Global at 0x006cd288                   // 0x006cd250: lw $a3, 8($v1)
    a1 = g_006cd28c;  // Global at 0x006cd28c                   // 0x006cd254: lw $a1, 0xc($v1)
    func_006d80a8();  // 6d80a8                                 // 0x006cd258: jal 0x6d80a8
    a2 = g_006cd284;  // Global at 0x006cd284                   // 0x006cd25c: lw $a2, 4($v1)
label_0x6cd260:
    goto label_0x6cd294;                                        // 0x006cd260: b 0x6cd294
    /* nop */                                                   // 0x006cd264: nop 
    t6 = s2 + -0x7560;                                          // 0x006cd268: addiu $t6, $s2, -0x7560
    func_025412a8();  // 25412a8                                // 0x006cd26c: jal 0x25412a8
    *(uint64_t*)((s5) + -0x7df6) = ra;                          // 0x006cd270: sd $ra, -0x7df6($s5)
    t6 = *(int32_t*)((t0) + -0x4393);                           // 0x006cd274: lw $t6, -0x4393($t0)
    s3 = g_00253d7b;  // Global at 0x00253d7b (gp+0x2c8b)       // 0x006cd278: lh $s3, 0x2c8b($gp)
    *(uint64_t*)((s4) + 0x5962) = t6;                           // 0x006cd27c: sd $t6, 0x5962($s4)
    /* nop */                                                   // 0x006cd280: nop 
    *(uint32_t*)((v0) + -0x5ddc) = a3;                          // 0x006cd284: sw $a3, -0x5ddc($v0)
    t0 = s0 + 0x6552;                                           // 0x006cd288: addi $t0, $s0, 0x6552
    *(uint32_t*)((v0) + -0x5cf4) = a3;                          // 0x006cd28c: sw $a3, -0x5cf4($v0)
    /* nop */                                                   // 0x006cd290: nop 
label_0x6cd294:
    s6 = a3 & 0x4004;                                           // 0x006cd294: andi $s6, $a3, 0x4004
    func_006d1a38();  // 6d1a38                                 // 0x006cd298: jal 0x6d1a38
    if (t2 >= 0x4a0) trap();                                    // 0x006cd29c: tgei $t2, 0x4a0
    if (t0 >= 0x10a0) trap();                                   // 0x006cd2a0: tgei $t0, 0x10a0
    /* swl $zero, 0xe2($s6) */                                  // 0x006cd2a4: swl $zero, 0xe2($s6)
    if (t2 < 0) goto label_0x6cdd2c;                            // 0x006cd2a8: bltz $t2, 0x6cdd2c
    if (a3 == s6) goto label_0x6c52c0;                          // 0x006cd2ac: beq $a3, $s6, 0x6c52c0
    if (t0 < 0) goto label_0x6ce934;                            // 0x006cd2b0: bltz $t0, 0x6ce934
    /* nop */                                                   // 0x006cd2b4: nop 
    if (v0 < 0) { ra = 0x6cd2c0; goto label_0x6b5b3c; }  // branch and link  // 0x006cd2b8: bltzal $v0, 0x6b5b3c
    /* .word 0x045ca420 (not an instruction) */                 // 0x006cd2bc: .word 0x045ca420
    t4 = lo;                                                    // 0x006cd2c0: mflo $t4
    s4 = a0 & s4;                                               // 0x006cd2c4: and $s4, $a0, $s4
    /* .word 0x04944005 (not an instruction) */                 // 0x006cd2c8: .word 0x04944005
    g_00253032 = t0;  // Global at 0x00253032 (gp+0x1f42)       // 0x006cd2cc: sd $t0, 0x1f42($gp)
    t4 = s0 << 0;                                               // 0x006cd2d0: dsllv $t4, $s0, $zero
    v0 = 0x6e << 16;                                            // 0x006cd2d4: lui $v0, 0x6e
    if (a3 != s7) goto label_0x6bd2ec;                          // 0x006cd2d8: bne $a3, $s7, 0x6bd2ec
    a2 = 0x006e0780;  // v0 + 0x780                             // 0x006cd2dc: addiu $a2, $v0, 0x780
    if (t0 < 0) goto label_0x6ce964;                            // 0x006cd2e0: bltz $t0, 0x6ce964
    /* nop */                                                   // 0x006cd2e4: nop 
    sa = (0 ^ -0x5de0) * 8;  // shift amount register           // 0x006cd2e8: mtsab $zero, -0x5de0
    sa = (v1 ^ -0x5be0) * 8;  // shift amount register          // 0x006cd2ec: mtsab $v1, -0x5be0
    t4 = lo;                                                    // 0x006cd2f0: mflo $t4
    s4 = a0 & s4;                                               // 0x006cd2f4: and $s4, $a0, $s4
    /* .word 0x02944005 (not an instruction) */                 // 0x006cd2f8: .word 0x02944005
    g_00253032 = t0;  // Global at 0x00253032 (gp+0x1f42)       // 0x006cd2fc: sd $t0, 0x1f42($gp)
    t4 = s0 << 0;                                               // 0x006cd300: dsllv $t4, $s0, $zero
    if (t2 >= 0x4a0) trap();                                    // 0x006cd304: tgei $t2, 0x4a0
    if (a0 == 0) goto label_0x6b531c;                           // 0x006cd308: beqz $a0, 0x6b531c
    /* .word 0x055c06a0 (not an instruction) */                 // 0x006cd30c: .word 0x055c06a0
    func_006d8400();  // 6d8400                                 // 0x006cd310: jal 0x6d8400
    if (t2 == 0x7a0) trap();                                    // 0x006cd314: teqi $t2, 0x7a0
    if (t0 >= 0x10a0) trap();                                   // 0x006cd318: tgei $t0, 0x10a0
    *(uint16_t*)((fp) + 0x22) = 0;                              // 0x006cd31c: sh $zero, 0x22($fp)
    if (t2 < 0) goto label_0x6cdda4;                            // 0x006cd320: bltz $t2, 0x6cdda4
    t0 = ~(a0 | 0);                                             // 0x006cd324: nor $t0, $a0, $zero
    if (0 < -0x5de0) trap();                                    // 0x006cd328: tlti $zero, -0x5de0
    /* .word 0xd1884191 (not an instruction) */                 // 0x006cd32c: .word 0xd1884191
    if (a2 == t6) goto label_0x6e5344;                          // 0x006cd330: beq $a2, $t6, 0x6e5344
    /* ld to $zero (prefetch) */                                // 0x006cd334: ld $zero, 0x29e7($gp)
    g_002550d6 = a0;  // Global at 0x002550d6 (gp+0x3fe6)       // 0x006cd338: sd $a0, 0x3fe6($gp)
    /* indirect jump via a0 (switch / jump table) */            // 0x006cd33c: jr $a0
    if (t0 < 0) goto label_0x6d15c4;                            // 0x006cd340: bltz $t0, 0x6d15c4
    if (a0 == t0) goto label_0x6dd358;                          // 0x006cd344: beq $a0, $t0, 0x6dd358
    /* .word 0x70802807 (not an instruction) */                 // 0x006cd348: .word 0x70802807
    /* indirect jump via a0 (switch / jump table) */            // 0x006cd34c: jr $a0
    a0 = ~(a0 | 0);                                             // 0x006cd350: nor $a0, $a0, $zero
    /* .word 0x0406a120 (not an instruction) */                 // 0x006cd354: .word 0x0406a120
    /* .word 0xd1844195 (not an instruction) */                 // 0x006cd358: .word 0xd1844195
    a2 = v0 >> a0;                                              // 0x006cd35c: srav $a2, $v0, $a0
    /* .word 0xe0802907 (not an instruction) */                 // 0x006cd360: .word 0xe0802907
    /* indirect jump via a0 (switch / jump table) */            // 0x006cd364: jr $a0
    func_006d36a0();  // 6d36a0                                 // 0x006cd368: jal 0x6d36a0
    /* nop */                                                   // 0x006cd36c: nop 
    /* indirect jump via a0 (switch / jump table) */            // 0x006cd370: jr $a0
    if (a2 < 0) { ra = 0x6cd37c; goto label_0x6cd398; }  // branch and link  // 0x006cd374: bltzal $a2, 0x6cd398
    if (v0 < 0x420) trap();                                     // 0x006cd378: tlti $v0, 0x420
    /* and to $zero (no effect) */                              // 0x006cd37c: and $zero, $a2, $v0
    /* nop */                                                   // 0x006cd380: nop 
    /* nop */                                                   // 0x006cd384: nop 
    t8 = sa;                                                    // 0x006cd388: mfsa $t8
    /* indirect jump via a2 (switch / jump table) */            // 0x006cd38c: jr $a2
    if (s6 < 0) goto label_0x6d26b4;                            // 0x006cd390: bltz $s6, 0x6d26b4
    func_03000220();  // 3000220                                // 0x006cd394: jal 0x3000220
label_0x6cd398:
    /* indirect jump via a0 (switch / jump table) */            // 0x006cd398: jr $a0
    /* mfsa to $zero (no effect) */                             // 0x006cd39c: mfsa $zero
    if (a2 < 0) goto label_0x6e53b8;                            // 0x006cd3a0: bltz $a2, 0x6e53b8
    s0 = sa;                                                    // 0x006cd3a4: mfsa $s0
    func_03000220();  // 3000220                                // 0x006cd3a8: jal 0x3000220
    /* indirect jump via a0 (switch / jump table) */            // 0x006cd3ac: jr $a0
    if (0 < 0x22a0) trap();                                     // 0x006cd3b0: tlti $zero, 0x22a0
    *(uint64_t*)((t4) + 0x1f82) = t4;                           // 0x006cd3b4: sd $t4, 0x1f82($t4)
    t0 = s0 << 0;                                               // 0x006cd3b8: dsllv $t0, $s0, $zero
    goto label_0x6cd3ec;                                        // 0x006cd3bc: b 0x6cd3ec
    /* nop */                                                   // 0x006cd3c0: nop 
    s4 = *(int16_t*)((sp) + 0x148b);                            // 0x006cd3c4: lh $s4, 0x148b($sp)
    *(uint64_t*)((a3) + 0x4102) = t7;                           // 0x006cd3c8: sd $t7, 0x4102($a3)
    func_028b3284();  // 28b3284                                // 0x006cd3cc: jal 0x28b3284
    a2 = a2 + 0x38f0;                                           // 0x006cd3d0: addiu $a2, $a2, 0x38f0
    k0 = t5 + -0x528;                                           // 0x006cd3d4: addiu $k0, $t5, -0x528
    *(uint64_t*)((s2) + 0x464a) = s4;                           // 0x006cd3d8: sd $s4, 0x464a($s2)
    *(uint32_t*)((v0) + -0x5dbe) = a3;                          // 0x006cd3dc: sw $a3, -0x5dbe($v0)
    t0 = s0 + 0x6553;                                           // 0x006cd3e0: addi $t0, $s0, 0x6553
    *(uint32_t*)((v0) + -0x5c96) = a3;                          // 0x006cd3e4: sw $a3, -0x5c96($v0)
    /* nop */                                                   // 0x006cd3e8: nop 
label_0x6cd3ec:
    v0 = 0x6d << 16;                                            // 0x006cd3ec: lui $v0, 0x6d
    v0 = 0x006cd3dc;  // v0 + -0x2c24                           // 0x006cd3f0: addiu $v0, $v0, -0x2c24
    a0 = 0x6d << 16;                                            // 0x006cd3f4: lui $a0, 0x6d
    a0 = 0x006cd3bc;  // a0 + -0x2c44                           // 0x006cd3f8: addiu $a0, $a0, -0x2c44
    a3 = g_006cd3e0;  // Global at 0x006cd3e0                   // 0x006cd3fc: lw $a3, 4($v0)
    a1 = g_006cd3e4;  // Global at 0x006cd3e4                   // 0x006cd400: lw $a1, 8($v0)
    func_006d80a8();  // 6d80a8                                 // 0x006cd404: jal 0x6d80a8
    a2 = g_006cd3dc;  // Global at 0x006cd3dc                   // 0x006cd408: lw $a2, 0($v0)
    v1 = 0x6d << 16;                                            // 0x006cd40c: lui $v1, 0x6d
    v1 = 0x006cd458;  // v1 + -0x2ba8                           // 0x006cd410: addiu $v1, $v1, -0x2ba8
    v0 = g_006cd458;  // Global at 0x006cd458                   // 0x006cd414: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6cd438;                           // 0x006cd418: bnez $v0, 0x6cd438
    /* nop */                                                   // 0x006cd41c: nop 
    a0 = 0x6d << 16;                                            // 0x006cd420: lui $a0, 0x6d
    a0 = 0x006cd46c;  // a0 + -0x2b94                           // 0x006cd424: addiu $a0, $a0, -0x2b94
    a3 = g_006cd460;  // Global at 0x006cd460                   // 0x006cd428: lw $a3, 8($v1)
    a1 = g_006cd464;  // Global at 0x006cd464                   // 0x006cd42c: lw $a1, 0xc($v1)
    func_006d80a8();  // 6d80a8                                 // 0x006cd430: jal 0x6d80a8
    a2 = g_006cd45c;  // Global at 0x006cd45c                   // 0x006cd434: lw $a2, 4($v1)
label_0x6cd438:
    goto label_0x6cd46c;                                        // 0x006cd438: b 0x6cd46c
    /* nop */                                                   // 0x006cd43c: nop 
    t7 = *(int32_t*)((fp) + -0x297b);                           // 0x006cd440: lw $t7, -0x297b($fp)
    *(uint8_t*)((s1) + -0x18cf) = v0;                           // 0x006cd444: sb $v0, -0x18cf($s1)
    t6 = *(int64_t*)((k1) + -0x4381);                           // 0x006cd448: ld $t6, -0x4381($k1)
    *(uint8_t*)((fp) + -0x7e1f) = fp;                           // 0x006cd44c: sb $fp, -0x7e1f($fp)
    func_00b4932c();  // b4932c                                 // 0x006cd450: jal 0xb4932c
    s0 = v0 + -0x7338;                                          // 0x006cd454: addiu $s0, $v0, -0x7338
    /* nop */                                                   // 0x006cd458: nop 
    /* .word 0xc19bcd19 (not an instruction) */                 // 0x006cd45c: .word 0xc19bcd19
    t0 = s0 + 0x6604;                                           // 0x006cd460: addi $t0, $s0, 0x6604
    /* .word 0xc19bce91 (not an instruction) */                 // 0x006cd464: .word 0xc19bce91
    /* nop */                                                   // 0x006cd468: nop 
label_0x6cd46c:
    /* swl $sp, -0x12ee($t7) */                                 // 0x006cd46c: swl $sp, -0x12ee($t7)
    t8 = ((unsigned)s3 < (unsigned)-0x1229) ? 1 : 0;            // 0x006cd470: sltiu $t8, $s3, -0x1229
    t9 = *(int32_t*)((k1) + 0x35c1);                            // 0x006cd474: lw $t9, 0x35c1($k1)
    fp = (t7 < -0x84d) ? 1 : 0;                                 // 0x006cd478: slti $fp, $t7, -0x84d
    return func_07e3b45c();  // Tail call                       // 0x006cd47c: j 0x7e3b45c
    k0 = (t5 < -0x24d) ? 1 : 0;                                 // 0x006cd480: slti $k0, $t5, -0x24d
    gp = (t7 < -0xa4d) ? 1 : 0;                                 // 0x006cd484: slti $gp, $t7, -0xa4d
    if (ra <= 0) goto label_0x6c6a68;                           // 0x006cd488: blez $ra, 0x6c6a68
    t8 = ((unsigned)t3 < (unsigned)-0x649) ? 1 : 0;             // 0x006cd48c: sltiu $t8, $t3, -0x649
    func_01e3e554();  // 1e3e554                                // 0x006cd490: jal 0x1e3e554
    /* VU0: vmaddx.xzw $vf20, $vf0, $vf7x */                    // 0x006cd494: vmaddx.xzw $vf20, $vf0, $vf7x
    if (t7 > 0) goto label_0x6cca78;                            // 0x006cd498: bgtz $t7, 0x6cca78
    t8 = ((unsigned)s3 < (unsigned)-0x1229) ? 1 : 0;            // 0x006cd49c: sltiu $t8, $s3, -0x1229
    t9 = *(int32_t*)((k1) + 0x35cf);                            // 0x006cd4a0: lw $t9, 0x35cf($k1)
    fp = (t7 < -0x84d) ? 1 : 0;                                 // 0x006cd4a4: slti $fp, $t7, -0x84d
    func_04636784();  // 4636784                                // 0x006cd4a8: jal 0x4636784
    /* swl $sp, -0x12ee($t7) */                                 // 0x006cd4ac: swl $sp, -0x12ee($t7)
    k0 = (t7 < -0xe4d) ? 1 : 0;                                 // 0x006cd4b0: slti $k0, $t7, -0xe4d
    gp = (t7 < -0xa4d) ? 1 : 0;                                 // 0x006cd4b4: slti $gp, $t7, -0xa4d
    if (ra <= 0) goto label_0x6c6a98;                           // 0x006cd4b8: blez $ra, 0x6c6a98
    t8 = ((unsigned)t3 < (unsigned)-0x649) ? 1 : 0;             // 0x006cd4bc: sltiu $t8, $t3, -0x649
    func_01e3e554();  // 1e3e554                                // 0x006cd4c0: jal 0x1e3e554
    /* VU0: vmaddx.xzw $vf20, $vf0, $vf7x */                    // 0x006cd4c4: vmaddx.xzw $vf20, $vf0, $vf7x
    if (t7 > 0) goto label_0x6ccaa8;                            // 0x006cd4c8: bgtz $t7, 0x6ccaa8
    t8 = ((unsigned)s3 < (unsigned)-0x1269) ? 1 : 0;            // 0x006cd4cc: sltiu $t8, $s3, -0x1269
    t9 = *(int32_t*)((k1) + 0x3d81);                            // 0x006cd4d0: lw $t9, 0x3d81($k1)
    gp = (t7 < -0x4d) ? 1 : 0;                                  // 0x006cd4d4: slti $gp, $t7, -0x4d
    t8 = ((unsigned)s3 < (unsigned)-0x1249) ? 1 : 0;            // 0x006cd4d8: sltiu $t8, $s3, -0x1249
    t9 = *(int32_t*)((k1) + 0x39af);                            // 0x006cd4dc: lw $t9, 0x39af($k1)
    sp = (t7 < -0x44d) ? 1 : 0;                                 // 0x006cd4e0: slti $sp, $t7, -0x44d
    t8 = ((unsigned)s3 < (unsigned)-0x1229) ? 1 : 0;            // 0x006cd4e4: sltiu $t8, $s3, -0x1229
    t9 = *(int32_t*)((k1) + 0x35cd);                            // 0x006cd4e8: lw $t9, 0x35cd($k1)
    func_006d6640();  // 6d6640                                 // 0x006cd4ec: jal 0x6d6640
    fp = (t7 < -0x84d) ? 1 : 0;                                 // 0x006cd4f0: slti $fp, $t7, -0x84d
    /* swl $t0, -0x1aee($t7) */                                 // 0x006cd4f4: swl $t0, -0x1aee($t7)
    /* VU0: vmsubw.xw $vf20, $vf13, $vf24w */                   // 0x006cd4f8: vmsubw.xw $vf20, $vf13, $vf24w
    /* swl $k0, -0x12ee($t5) */                                 // 0x006cd4fc: swl $k0, -0x12ee($t5)
    /* .word 0xee712d28 (not an instruction) */                 // 0x006cd500: .word 0xee712d28
    /* .word 0xef670928 (not an instruction) */                 // 0x006cd504: .word 0xef670928
    /* .word 0x016efd37 (not an instruction) */                 // 0x006cd508: .word 0x016efd37
    /* swl $t0, -0x12ee($t7) */                                 // 0x006cd50c: swl $t0, -0x12ee($t7)
    func_09c2349c();  // 9c2349c                                // 0x006cd510: jal 0x9c2349c
    /* .word 0x016dfd37 (not an instruction) */                 // 0x006cd514: .word 0x016dfd37
    func_09a3bcdc();  // 9a3bcdc                                // 0x006cd518: jal 0x9a3bcdc
    func_09c434dc();  // 9c434dc                                // 0x006cd51c: jal 0x9c434dc
    /* .word 0x016cfd37 (not an instruction) */                 // 0x006cd520: .word 0x016cfd37
    return func_07e3b45c();  // Tail call                       // 0x006cd524: j 0x7e3b45c
    func_006d36a0();  // 6d36a0                                 // 0x006cd528: jal 0x6d36a0
    return func_07e3b45c();  // Tail call                       // 0x006cd52c: j 0x7e3b45c
    ra = t8 >> t3;                                              // 0x006cd530: dsrav $ra, $t8, $t3
    lo = t1;                                                    // 0x006cd534: mtlo $t1
    gp = (t5 < -0xed) ? 1 : 0;                                  // 0x006cd538: slti $gp, $t5, -0xed
    t8 = ((unsigned)t1 < (unsigned)-0x10e9) ? 1 : 0;            // 0x006cd53c: sltiu $t8, $t1, -0x10e9
    return func_07e3b45c();  // Tail call                       // 0x006cd540: j 0x7e3b45c
    return func_07e3b45c();  // Tail call                       // 0x006cd544: j 0x7e3b45c
    t8 = t1 + -0x1029;                                          // 0x006cd548: daddi $t8, $t1, -0x1029
    /* .word 0x4138efb7 (not an instruction) */                 // 0x006cd54c: .word 0x4138efb7
    /* .word 0xc12ced11 (not an instruction) */                 // 0x006cd550: .word 0xc12ced11
    t8 = *(int8_t*)((t1) + -0x12e5);                            // 0x006cd554: lb $t8, -0x12e5($t1)
    sp = t9 >> t3;                                              // 0x006cd558: dsrav $sp, $t9, $t3
    *(uint8_t*)((t2) + -0x12e9) = t8;                           // 0x006cd55c: sb $t8, -0x12e9($t2)
    func_00e3b5cc();  // e3b5cc                                 // 0x006cd560: jal 0xe3b5cc
    t8 = t1 + -0x1069;                                          // 0x006cd564: addi $t8, $t1, -0x1069
    t8 = *(int8_t*)((t1) + -0x12e5);                            // 0x006cd568: lb $t8, -0x12e5($t1)
    sp = t9 >> t3;                                              // 0x006cd56c: dsrav $sp, $t9, $t3
    /* swl $k0, -0x18cd($t7) */                                 // 0x006cd570: swl $k0, -0x18cd($t7)
    /* lwl $a3, 0x10a($k1) */                                   // 0x006cd574: lwl $a3, 0x10a($k1)
    if (t7 > 0) goto label_0x6ccad8;                            // 0x006cd578: bgtz $t7, 0x6ccad8
    t8 = ((unsigned)s3 < (unsigned)-0x12a9) ? 1 : 0;            // 0x006cd57c: sltiu $t8, $s3, -0x12a9
    k0 = (t7 < -0x184d) ? 1 : 0;                                // 0x006cd580: slti $k0, $t7, -0x184d
    /* lwr $t9, 0x55f($v1) */                                   // 0x006cd584: lwr $t9, 0x55f($v1)
    /* swl $gp, -0x1eee($t5) */                                 // 0x006cd588: swl $gp, -0x1eee($t5)
    a3 = (t7 < -0x1aea) ? 1 : 0;                                // 0x006cd58c: slti $a3, $t7, -0x1aea
    func_05e3b69c();  // 5e3b69c                                // 0x006cd590: jal 0x5e3b69c
    /* swl $t0, -0x1aee($t7) */                                 // 0x006cd594: swl $t0, -0x1aee($t7)
    func_05e3b51c();  // 5e3b51c                                // 0x006cd598: jal 0x5e3b51c
    return func_0ce1b510();  // Tail call                       // 0x006cd59c: j 0xce1b510
    /* swl $t2, -0x12ee($t5) */                                 // 0x006cd5a0: swl $t2, -0x12ee($t5)
    t8 = ((unsigned)s3 < (unsigned)-0x1289) ? 1 : 0;            // 0x006cd5a4: sltiu $t8, $s3, -0x1289
    k1 = (t7 < -0x1c4d) ? 1 : 0;                                // 0x006cd5a8: slti $k1, $t7, -0x1c4d
    /* lwr $t9, 0x2166($v1) */                                  // 0x006cd5ac: lwr $t9, 0x2166($v1)
    func_04e38d9c();  // 4e38d9c                                // 0x006cd5b0: jal 0x4e38d9c
    t8 = ((unsigned)s3 < (unsigned)-0x12a9) ? 1 : 0;            // 0x006cd5b4: sltiu $t8, $s3, -0x12a9
    k0 = (t7 < -0x184d) ? 1 : 0;                                // 0x006cd5b8: slti $k0, $t7, -0x184d
    /* lwr $t9, 0x55f($v1) */                                   // 0x006cd5bc: lwr $t9, 0x55f($v1)
    /* swl $gp, -0x1eee($t5) */                                 // 0x006cd5c0: swl $gp, -0x1eee($t5)
    func_05e3859c();  // 5e3859c                                // 0x006cd5c4: jal 0x5e3859c
    t8 = ((unsigned)s3 < (unsigned)-0x12c9) ? 1 : 0;            // 0x006cd5c8: sltiu $t8, $s3, -0x12c9
    t9 = (t7 < -0x144d) ? 1 : 0;                                // 0x006cd5cc: slti $t9, $t7, -0x144d
    t9 = *(uint32_t*)((v1) + 0x2966);                           // 0x006cd5d0: lwu $t9, 0x2966($v1)
    a3 = (t7 < -0x1aea) ? 1 : 0;                                // 0x006cd5d4: slti $a3, $t7, -0x1aea
    func_05e3b69c();  // 5e3b69c                                // 0x006cd5d8: jal 0x5e3b69c
    /* swl $t0, -0x1aee($t7) */                                 // 0x006cd5dc: swl $t0, -0x1aee($t7)
    /* .word 0xeb386f47 (not an instruction) */                 // 0x006cd5e0: .word 0xeb386f47
    /* swl $t1, -0x12ee($t5) */                                 // 0x006cd5e4: swl $t1, -0x12ee($t5)
    t8 = ((unsigned)s3 < (unsigned)-0x1289) ? 1 : 0;            // 0x006cd5e8: sltiu $t8, $s3, -0x1289
    k1 = (t7 < -0x1c4d) ? 1 : 0;                                // 0x006cd5ec: slti $k1, $t7, -0x1c4d
    /* lwr $t9, 0x2166($v1) */                                  // 0x006cd5f0: lwr $t9, 0x2166($v1)
    func_04e38d9c();  // 4e38d9c                                // 0x006cd5f4: jal 0x4e38d9c
    t8 = ((unsigned)s3 < (unsigned)-0x12a9) ? 1 : 0;            // 0x006cd5f8: sltiu $t8, $s3, -0x12a9
    k0 = (t7 < -0x184d) ? 1 : 0;                                // 0x006cd5fc: slti $k0, $t7, -0x184d
    /* lwr $t9, 0x55f($v1) */                                   // 0x006cd600: lwr $t9, 0x55f($v1)
    /* swl $gp, -0x1eee($t5) */                                 // 0x006cd604: swl $gp, -0x1eee($t5)
    func_05e3859c();  // 5e3859c                                // 0x006cd608: jal 0x5e3859c
    t8 = ((unsigned)s3 < (unsigned)-0x12c9) ? 1 : 0;            // 0x006cd60c: sltiu $t8, $s3, -0x12c9
    t9 = (t7 < -0x144d) ? 1 : 0;                                // 0x006cd610: slti $t9, $t7, -0x144d
    t9 = *(uint32_t*)((v1) + 0x2966);                           // 0x006cd614: lwu $t9, 0x2966($v1)
    a3 = (t7 < -0x1aea) ? 1 : 0;                                // 0x006cd618: slti $a3, $t7, -0x1aea
    func_05e3b69c();  // 5e3b69c                                // 0x006cd61c: jal 0x5e3b69c
    /* swl $t0, -0x1aee($t7) */                                 // 0x006cd620: swl $t0, -0x1aee($t7)
    /* .word 0xeb386f39 (not an instruction) */                 // 0x006cd624: .word 0xeb386f39
    /* swl $k0, -0x12ee($t5) */                                 // 0x006cd628: swl $k0, -0x12ee($t5)
    /* ldr $t8, -0x12a3($t3) */                                 // 0x006cd62c: ldr $t8, -0x12a3($t3)
    /* swl $gp, -0x1eee($t5) */                                 // 0x006cd630: swl $gp, -0x1eee($t5)
    /* ldr $t8, -0x1243($t3) */                                 // 0x006cd634: ldr $t8, -0x1243($t3)
    func_0463672c();  // 463672c                                // 0x006cd638: jal 0x463672c
    /* swl $ra, -0xeee($t5) */                                  // 0x006cd63c: swl $ra, -0xeee($t5)
    func_006d5cd8();  // 6d5cd8                                 // 0x006cd640: jal 0x6d5cd8
    t8 = *(uint32_t*)0xffffd94b;                                // 0x006cd644: lwu $t8, -0x26b5($zero)
    /* swl $t0, -0x1aee($t7) */                                 // 0x006cd648: swl $t0, -0x1aee($t7)
    /* swl $t8, 0x6d1a($t9) */                                  // 0x006cd64c: swl $t8, 0x6d1a($t9)
    /* swl $k0, -0x12ee($t5) */                                 // 0x006cd650: swl $k0, -0x12ee($t5)
    /* .word 0xee712d28 (not an instruction) */                 // 0x006cd654: .word 0xee712d28
    /* .word 0xef670928 (not an instruction) */                 // 0x006cd658: .word 0xef670928
    /* .word 0x016efd37 (not an instruction) */                 // 0x006cd65c: .word 0x016efd37
    t8 = *(int32_t*)((t0) + -0x24b5);                           // 0x006cd660: lw $t8, -0x24b5($t0)
    func_09c2349c();  // 9c2349c                                // 0x006cd664: jal 0x9c2349c
    /* .word 0x016dfd37 (not an instruction) */                 // 0x006cd668: .word 0x016dfd37
    /* swl $t0, -0x12ee($t7) */                                 // 0x006cd66c: swl $t0, -0x12ee($t7)
    func_09c434dc();  // 9c434dc                                // 0x006cd670: jal 0x9c434dc
    /* .word 0x016cfd37 (not an instruction) */                 // 0x006cd674: .word 0x016cfd37
    func_09a3bcdc();  // 9a3bcdc                                // 0x006cd678: jal 0x9a3bcdc
    return func_07e3b45c();  // Tail call                       // 0x006cd67c: j 0x7e3b45c
    func_006d36a0();  // 6d36a0                                 // 0x006cd680: jal 0x6d36a0
    return func_07e3b45c();  // Tail call                       // 0x006cd684: j 0x7e3b45c
    ra = t8 >> t3;                                              // 0x006cd688: dsrav $ra, $t8, $t3
    lo = t1;                                                    // 0x006cd68c: mtlo $t1
    gp = (t5 < -0x18ed) ? 1 : 0;                                // 0x006cd690: slti $gp, $t5, -0x18ed
    t8 = ((unsigned)t1 < (unsigned)-0x10e9) ? 1 : 0;            // 0x006cd694: sltiu $t8, $t1, -0x10e9
    return func_07e3b45c();  // Tail call                       // 0x006cd698: j 0x7e3b45c
    return func_07e3b45c();  // Tail call                       // 0x006cd69c: j 0x7e3b45c
    t8 = t1 + -0x1029;                                          // 0x006cd6a0: daddi $t8, $t1, -0x1029
    /* .word 0x4138efb7 (not an instruction) */                 // 0x006cd6a4: .word 0x4138efb7
    /* .word 0xc12ced11 (not an instruction) */                 // 0x006cd6a8: .word 0xc12ced11
    t8 = *(int8_t*)((t1) + -0x12e5);                            // 0x006cd6ac: lb $t8, -0x12e5($t1)
    sp = t9 >> t3;                                              // 0x006cd6b0: dsrav $sp, $t9, $t3
    *(uint8_t*)((t2) + -0x12e9) = t8;                           // 0x006cd6b4: sb $t8, -0x12e9($t2)
    t8 = *(int32_t*)((at) + -0x1289);                           // 0x006cd6b8: lw $t8, -0x1289($at)
    t8 = t1 + -0x1069;                                          // 0x006cd6bc: addi $t8, $t1, -0x1069
    t8 = *(int8_t*)((t1) + -0x12e5);                            // 0x006cd6c0: lb $t8, -0x12e5($t1)
    sp = t9 >> t3;                                              // 0x006cd6c4: dsrav $sp, $t9, $t3
    /* swl $k0, -0x18cd($t7) */                                 // 0x006cd6c8: swl $k0, -0x18cd($t7)
    /* lwl $a3, 0x10a($k1) */                                   // 0x006cd6cc: lwl $a3, 0x10a($k1)
    if (t7 > 0) goto label_0x6ccc30;                            // 0x006cd6d0: bgtz $t7, 0x6ccc30
    a1 = 0x6e << 16;                                            // 0x006cd6d4: lui $a1, 0x6e
    /* swl $gp, -0xaee($t4) */                                  // 0x006cd6d8: swl $gp, -0xaee($t4)
    a1 = 0x006e0708;  // a1 + 0x708                             // 0x006cd6dc: addiu $a1, $a1, 0x708
    func_00107a20();  // 107a20                                 // 0x006cd6e0: jal 0x107a20
    func_05e3b754();  // 5e3b754                                // 0x006cd6e4: jal 0x5e3b754
    *(uint8_t*)((k1) + 0x651f) = t8;                            // 0x006cd6e8: sb $t8, 0x651f($k1)
    /* .word 0xed63ef13 (not an instruction) */                 // 0x006cd6ec: .word 0xed63ef13
    func_04636d3c();  // 4636d3c                                // 0x006cd6f0: jal 0x4636d3c
    /* swl $sp, -0x12ee($t7) */                                 // 0x006cd6f4: swl $sp, -0x12ee($t7)
    k0 = (t5 < -0xe4d) ? 1 : 0;                                 // 0x006cd6f8: slti $k0, $t5, -0xe4d
    gp = (t5 < -0x1a4d) ? 1 : 0;                                // 0x006cd6fc: slti $gp, $t5, -0x1a4d
    if (ra <= 0) goto label_0x6c6ce0;                           // 0x006cd700: blez $ra, 0x6c6ce0
    t8 = ((unsigned)t3 < (unsigned)-0x649) ? 1 : 0;             // 0x006cd704: sltiu $t8, $t3, -0x649
    func_01e3e54c();  // 1e3e54c                                // 0x006cd708: jal 0x1e3e54c
    /* VU0: vmaddx.xzw $vf20, $vf0, $vf7x */                    // 0x006cd70c: vmaddx.xzw $vf20, $vf0, $vf7x
    if (t7 > 0) goto label_0x6cccf0;                            // 0x006cd710: bgtz $t7, 0x6cccf0
    /* .word 0xee712d28 (not an instruction) */                 // 0x006cd714: .word 0xee712d28
    /* .word 0xef670928 (not an instruction) */                 // 0x006cd718: .word 0xef670928
    /* .word 0x016efd37 (not an instruction) */                 // 0x006cd71c: .word 0x016efd37
    /* swl $t0, -0x12ee($t7) */                                 // 0x006cd720: swl $t0, -0x12ee($t7)
    func_09c2349c();  // 9c2349c                                // 0x006cd724: jal 0x9c2349c
    /* .word 0x016dfd37 (not an instruction) */                 // 0x006cd728: .word 0x016dfd37
    func_09a3bcdc();  // 9a3bcdc                                // 0x006cd72c: jal 0x9a3bcdc
    func_09c434dc();  // 9c434dc                                // 0x006cd730: jal 0x9c434dc
    /* .word 0x016cfd37 (not an instruction) */                 // 0x006cd734: .word 0x016cfd37
    func_006d36a0();  // 6d36a0                                 // 0x006cd738: jal 0x6d36a0
    return func_07e3b45c();  // Tail call                       // 0x006cd73c: j 0x7e3b45c
    ra = t8 >> t3;                                              // 0x006cd740: dsrav $ra, $t8, $t3
    lo = t1;                                                    // 0x006cd744: mtlo $t1
    gp = (t5 < -0xced) ? 1 : 0;                                 // 0x006cd748: slti $gp, $t5, -0xced
    t8 = ((unsigned)t1 < (unsigned)-0x10e9) ? 1 : 0;            // 0x006cd74c: sltiu $t8, $t1, -0x10e9
    return func_07e3b45c();  // Tail call                       // 0x006cd750: j 0x7e3b45c
    return func_07e3b45c();  // Tail call                       // 0x006cd754: j 0x7e3b45c
    t8 = t1 + -0x1029;                                          // 0x006cd758: daddi $t8, $t1, -0x1029
    /* .word 0x4138efb7 (not an instruction) */                 // 0x006cd75c: .word 0x4138efb7
    /* .word 0xc12ced11 (not an instruction) */                 // 0x006cd760: .word 0xc12ced11
    t8 = *(int8_t*)((t1) + -0x12e5);                            // 0x006cd764: lb $t8, -0x12e5($t1)
    sp = t9 >> t3;                                              // 0x006cd768: dsrav $sp, $t9, $t3
    *(uint8_t*)((t2) + -0x12e9) = t8;                           // 0x006cd76c: sb $t8, -0x12e9($t2)
    func_00e3b59c();  // e3b59c                                 // 0x006cd770: jal 0xe3b59c
    t8 = t1 + -0x1069;                                          // 0x006cd774: addi $t8, $t1, -0x1069
    t8 = *(int8_t*)((t1) + -0x12e5);                            // 0x006cd778: lb $t8, -0x12e5($t1)
    sp = t9 >> t3;                                              // 0x006cd77c: dsrav $sp, $t9, $t3
    /* swl $k0, -0x18cd($t7) */                                 // 0x006cd780: swl $k0, -0x18cd($t7)
    /* lwl $a3, 0x10a($k1) */                                   // 0x006cd784: lwl $a3, 0x10a($k1)
    if (t7 > 0) goto label_0x6ccce8;                            // 0x006cd788: bgtz $t7, 0x6ccce8
    t8 = ((unsigned)s3 < (unsigned)-0x1289) ? 1 : 0;            // 0x006cd78c: sltiu $t8, $s3, -0x1289
    k1 = (t7 < -0x1c4d) ? 1 : 0;                                // 0x006cd790: slti $k1, $t7, -0x1c4d
    /* lwr $t9, 0x2166($v1) */                                  // 0x006cd794: lwr $t9, 0x2166($v1)
    func_04e38d9c();  // 4e38d9c                                // 0x006cd798: jal 0x4e38d9c
    t8 = ((unsigned)s3 < (unsigned)-0x12a9) ? 1 : 0;            // 0x006cd79c: sltiu $t8, $s3, -0x12a9
    k0 = (t7 < -0x184d) ? 1 : 0;                                // 0x006cd7a0: slti $k0, $t7, -0x184d
    /* lwr $t9, 0x55f($v1) */                                   // 0x006cd7a4: lwr $t9, 0x55f($v1)
    /* swl $gp, -0x1eee($t5) */                                 // 0x006cd7a8: swl $gp, -0x1eee($t5)
    func_05e3859c();  // 5e3859c                                // 0x006cd7ac: jal 0x5e3859c
    t8 = ((unsigned)s3 < (unsigned)-0x12c9) ? 1 : 0;            // 0x006cd7b0: sltiu $t8, $s3, -0x12c9
    t9 = (t7 < -0x144d) ? 1 : 0;                                // 0x006cd7b4: slti $t9, $t7, -0x144d
    t9 = *(uint32_t*)((v1) + 0x2966);                           // 0x006cd7b8: lwu $t9, 0x2966($v1)
    a3 = (t7 < -0x1aea) ? 1 : 0;                                // 0x006cd7bc: slti $a3, $t7, -0x1aea
    func_05e2b6dc();  // 5e2b6dc                                // 0x006cd7c0: jal 0x5e2b6dc
    /* swl $t0, -0x1aee($t7) */                                 // 0x006cd7c4: swl $t0, -0x1aee($t7)
    func_05e2b55c();  // 5e2b55c                                // 0x006cd7c8: jal 0x5e2b55c
    /* swl $t8, 0x6d56($t9) */                                  // 0x006cd7cc: swl $t8, 0x6d56($t9)
    /* swl $k0, -0x12ee($t5) */                                 // 0x006cd7d0: swl $k0, -0x12ee($t5)
    t8 = ((unsigned)s3 < (unsigned)-0x12a9) ? 1 : 0;            // 0x006cd7d4: sltiu $t8, $s3, -0x12a9
    k0 = (t7 < -0x184d) ? 1 : 0;                                // 0x006cd7d8: slti $k0, $t7, -0x184d
    /* lwr $t9, 0x2546($v1) */                                  // 0x006cd7dc: lwr $t9, 0x2546($v1)
    func_04e28ddc();  // 4e28ddc                                // 0x006cd7e0: jal 0x4e28ddc
    func_05e2955c();  // 5e2955c                                // 0x006cd7e4: jal 0x5e2955c
    t8 = ((unsigned)s3 < (unsigned)-0x12c9) ? 1 : 0;            // 0x006cd7e8: sltiu $t8, $s3, -0x12c9
    t9 = (t7 < -0x144d) ? 1 : 0;                                // 0x006cd7ec: slti $t9, $t7, -0x144d
    t9 = *(uint32_t*)((v1) + 0x2946);                           // 0x006cd7f0: lwu $t9, 0x2946($v1)
    goto label_0x6cd824;                                        // 0x006cd7f4: b 0x6cd824
    /* nop */                                                   // 0x006cd7f8: nop 
    *(uint8_t*)((ra) + -0x5e77) = t4;                           // 0x006cd7fc: sb $t4, -0x5e77($ra)
    *(uint64_t*)((a3) + -0x2c86) = t4;                          // 0x006cd800: sd $t4, -0x2c86($a3)
    t2 = s4 + ra;                                               // 0x006cd804: add $t2, $s4, $ra
    t1 = *(int64_t*)((a2) + -0x4881);                           // 0x006cd808: ld $t1, -0x4881($a2)
    *(uint64_t*)((fp) + -0xde) = ra;                            // 0x006cd80c: sd $ra, -0xde($fp)
    t4 = fp + v1;                                               // 0x006cd810: add $t4, $fp, $v1
    /* .word 0xc19b91dc (not an instruction) */                 // 0x006cd814: .word 0xc19b91dc
    t0 = s0 + 0x6605;                                           // 0x006cd818: addi $t0, $s0, 0x6605
    /* .word 0xc19b9254 (not an instruction) */                 // 0x006cd81c: .word 0xc19b9254
    /* nop */                                                   // 0x006cd820: nop 
label_0x6cd824:
    v0 = 0x6d << 16;                                            // 0x006cd824: lui $v0, 0x6d
    v0 = 0x006cd814;  // v0 + -0x27ec                           // 0x006cd828: addiu $v0, $v0, -0x27ec
    a0 = 0x6d << 16;                                            // 0x006cd82c: lui $a0, 0x6d
    a0 = 0x006cd7f4;  // a0 + -0x280c                           // 0x006cd830: addiu $a0, $a0, -0x280c
    a3 = g_006cd818;  // Global at 0x006cd818                   // 0x006cd834: lw $a3, 4($v0)
    a1 = g_006cd81c;  // Global at 0x006cd81c                   // 0x006cd838: lw $a1, 8($v0)
    func_006d80a8();  // 6d80a8                                 // 0x006cd83c: jal 0x6d80a8
    a2 = g_006cd814;  // Global at 0x006cd814                   // 0x006cd840: lw $a2, 0($v0)
    v1 = 0x6d << 16;                                            // 0x006cd844: lui $v1, 0x6d
    v1 = 0x006cd890;  // v1 + -0x2770                           // 0x006cd848: addiu $v1, $v1, -0x2770
    v0 = g_006cd890;  // Global at 0x006cd890                   // 0x006cd84c: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6cd870;                           // 0x006cd850: bnez $v0, 0x6cd870
    /* nop */                                                   // 0x006cd854: nop 
    a0 = 0x6d << 16;                                            // 0x006cd858: lui $a0, 0x6d
    a0 = 0x006cd8a4;  // a0 + -0x275c                           // 0x006cd85c: addiu $a0, $a0, -0x275c
    a3 = g_006cd898;  // Global at 0x006cd898                   // 0x006cd860: lw $a3, 8($v1)
    a1 = g_006cd89c;  // Global at 0x006cd89c                   // 0x006cd864: lw $a1, 0xc($v1)
    func_006d80a8();  // 6d80a8                                 // 0x006cd868: jal 0x6d80a8
    a2 = g_006cd894;  // Global at 0x006cd894                   // 0x006cd86c: lw $a2, 4($v1)
label_0x6cd870:
    goto label_0x6cd8a4;                                        // 0x006cd870: b 0x6cd8a4
    /* nop */                                                   // 0x006cd874: nop 
    *(uint64_t*)((s2) + -0x25fe) = s3;                          // 0x006cd878: sd $s3, -0x25fe($s2)
    gp = v1 + -0x3548;                                          // 0x006cd87c: addiu $gp, $v1, -0x3548
    t7 = *(int32_t*)((s2) + 0x412d);                            // 0x006cd880: lw $t7, 0x412d($s2)
    t9 = s5 + s2;                                               // 0x006cd884: add $t9, $s5, $s2
    v0 = s1 + 0x3498;                                           // 0x006cd888: addiu $v0, $s1, 0x3498
    t8 = t3 + 0x1870;                                           // 0x006cd88c: addiu $t8, $t3, 0x1870
    /* nop */                                                   // 0x006cd890: nop 
    /* ldl $a0, -0x5fbf($a1) */                                 // 0x006cd894: ldl $a0, -0x5fbf($a1)
    t0 = s0 + 0x6698;                                           // 0x006cd898: addi $t0, $s0, 0x6698
    /* ldl $a0, -0x5f4f($a1) */                                 // 0x006cd89c: ldl $a0, -0x5f4f($a1)
    /* nop */                                                   // 0x006cd8a0: nop 
label_0x6cd8a4:
    if (t2 == s6) { FPU_F15 = *(float*)((t7) + 0x212e);  // Load float goto label_0x6daf58; }  // 0x006cd8a4: beql $t2, $s6, 0x6daf58
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd8a8: lwc1 $f15, 0x212e($t7)
    /* sdl $ra, -0x4550($t2) */                                 // 0x006cd8ac: sdl $ra, -0x4550($t2)
    func_006d8460();  // 6d8460                                 // 0x006cd8b0: jal 0x6d8460
    *(uint16_t*)((t7) + -0x5ed2) = t5;                          // 0x006cd8b4: sh $t5, -0x5ed2($t7)
    /* .word 0x45e7232e (not an instruction) */                 // 0x006cd8b8: .word 0x45e7232e
    if (t0 != fp) { if (t7 != 0x212e) trap(); goto label_0x6d5e44; }  // 0x006cd8bc: bnel $t0, $fp, 0x6d5e44
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd8c0: tnei $t7, 0x212e
    FPU_F6 = *(float*)((t7) + 0x212e);  // Load float           // 0x006cd8c4: lwc1 $f6, 0x212e($t7)
    t7 = t6 | 0x312e;                                           // 0x006cd8c8: ori $t7, $t6, 0x312e
    if (t2 != s4) { if (t6 == s4) goto label_0x6d7f0c; goto label_0x6d9f88; }  // 0x006cd8cc: bnel $t2, $s4, 0x6d9f88
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd8d0: beql $t6, $s4, 0x6d7f0c
    if (t2 == a2) { if (t2 == a2) goto label_0x6d5d94; goto label_0x6d5d90; }  // 0x006cd8d4: beql $t2, $a2, 0x6d5d90
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd8d8: beql $t2, $a2, 0x6d5d94
    /* swr $s7, 0x2271($t5) */                                  // 0x006cd8dc: swr $s7, 0x2271($t5)
    if (k0 == a3) { a1 = 0x6e << 16; goto label_0x6b5f9c; }     // 0x006cd8e0: beql $k0, $a3, 0x6b5f9c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd8e4: lui $a1, 0x6e
    if (t3 <= 0) { a1 = 0x006e0720;  // a1 + 0x720 goto label_0x6b9f9c; }  // 0x006cd8e8: blezl $t3, 0x6b9f9c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd8ec: addiu $a1, $a1, 0x720
    func_00107a20();  // 107a20                                 // 0x006cd8f0: jal 0x107a20
    if (t0 == s6) { if (t2 != s7) goto label_0x6d5e80; goto label_0x6dbfb0; }  // 0x006cd8f4: beql $t0, $s6, 0x6dbfb0
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd8f8: bnel $t2, $s7, 0x6d5e80
    s6 = ((unsigned)t6 < (unsigned)0x62ae) ? 1 : 0;             // 0x006cd8fc: sltiu $s6, $t6, 0x62ae
    if (k0 == t0) { /* .word 0x45e6232e (not an instruction) */ goto label_0x6b9eb4; }  // 0x006cd900: beql $k0, $t0, 0x6b9eb4
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd904: .word 0x45e6232e
    /* .word 0x4348ad6c (not an instruction) */                 // 0x006cd908: .word 0x4348ad6c
    if (t2 == s6) { if (k0 <= 0) goto label_0x6b7ec4; goto label_0x6e8848; }  // 0x006cd90c: beql $t2, $s6, 0x6e8848
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd910: blezl $k0, 0x6b7ec4
    /* .word 0x43f8b189 (not an instruction) */                 // 0x006cd914: .word 0x43f8b189
    if (ra == t8) { if (k0 == sp) goto label_0x6d7f54; goto label_0x6b8f40; }  // 0x006cd918: beql $ra, $t8, 0x6b8f40
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd91c: beql $k0, $sp, 0x6d7f54
    /* .word 0x4748e56c (not an instruction) */                 // 0x006cd920: .word 0x4748e56c
    /* ldr $s6, 0x24d5($t5) */                                  // 0x006cd924: ldr $s6, 0x24d5($t5)
    *(uint32_t*)((t5) + -0x590f) = s6;                          // 0x006cd928: sw $s6, -0x590f($t5)
    s4 = *(uint8_t*)((v0) + 0x272e);                            // 0x006cd92c: lbu $s4, 0x272e($v0)
    if (t2 == s6) { /* .word 0xf054272e (not an instruction) */ goto label_0x6d6c34; }  // 0x006cd930: beql $t2, $s6, 0x6d6c34
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd934: .word 0xf054272e
    a0 = lo1;                                                   // 0x006cd938: mflo1 $a0
    /* .word 0xd054272e (not an instruction) */                 // 0x006cd93c: .word 0xd054272e
    func_006d36a0();  // 6d36a0                                 // 0x006cd940: jal 0x6d36a0
    if (t2 == a2) { if (v0 == s4) goto label_0x6d7e04; goto label_0x6d5e00; }  // 0x006cd944: beql $t2, $a2, 0x6d5e00
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd948: beql $v0, $s4, 0x6d7e04
    if (a2 == gp) { /* .word 0xd5cde12e (not an instruction) */ goto label_0x6d5e08; }  // 0x006cd94c: beql $a2, $gp, 0x6d5e08
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd950: .word 0xd5cde12e
    if (t2 != fp) { if (t2 == a2) goto label_0x6d5e14; goto label_0x6e6010; }  // 0x006cd954: bnel $t2, $fp, 0x6e6010
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd958: beql $t2, $a2, 0x6d5e14
    if (t2 == a2) { if (v0 > 0) goto label_0x6ebe1c; goto label_0x6d5e18; }  // 0x006cd95c: beql $t2, $a2, 0x6d5e18
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd960: bgtzl $v0, 0x6ebe1c
    if (v0 <= 0) { /* .word 0xc89e232e (not an instruction) */ goto label_0x6eae20; }  // 0x006cd964: blezl $v0, 0x6eae20
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd968: .word 0xc89e232e
    /* .word 0x40de212f (not an instruction) */                 // 0x006cd96c: .word 0x40de212f
    /* .word 0x7056292e (not an instruction) */                 // 0x006cd970: .word 0x7056292e
    s2 = FPU_CTRL4;                                             // 0x006cd974: cfc1 $s2, $4
    if (t2 == fp) { if (v0 != fp) goto label_0x6e9e38; goto label_0x6d8fac; }  // 0x006cd978: beql $t2, $fp, 0x6d8fac
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd97c: bnel $v0, $fp, 0x6e9e38
    /* .word 0x40de212f (not an instruction) */                 // 0x006cd980: .word 0x40de212f
    /* .word 0x7056292e (not an instruction) */                 // 0x006cd984: .word 0x7056292e
    /* .word 0x05c7692e (not an instruction) */                 // 0x006cd988: .word 0x05c7692e
    *(uint8_t*)((t7) + -0x5d8f) = s7;                           // 0x006cd98c: sb $s7, -0x5d8f($t7)
    if (k0 == a0) { goto label_0x6cd9c4; goto label_0x6d804c; } // 0x006cd990: beql $k0, $a0, 0x6d804c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd994: b 0x6cd9c4
    /* nop */                                                   // 0x006cd998: nop 
    s6 = *(int16_t*)((t8) + -0x6d2d);                           // 0x006cd99c: lh $s6, -0x6d2d($t8)
    t4 = k0 + s1;                                               // 0x006cd9a0: add $t4, $k0, $s1
    t6 = *(int32_t*)((t4) + 0x405d);                            // 0x006cd9a4: lw $t6, 0x405d($t4)
    s6 = *(int16_t*)((t3) + 0x1643);                            // 0x006cd9a8: lh $s6, 0x1643($t3)
    t5 = *(int16_t*)((fp) + 0x71cb);                            // 0x006cd9ac: lh $t5, 0x71cb($fp)
    func_01e465b4();  // 1e465b4                                // 0x006cd9b0: jal 0x1e465b4
    /* ldl $s4, 0xa4a($zero) */                                 // 0x006cd9b4: ldl $s4, 0xa4a($zero)
    t0 = s0 + 0x6699;                                           // 0x006cd9b8: addi $t0, $s0, 0x6699
    /* ldl $s4, 0xaba($zero) */                                 // 0x006cd9bc: ldl $s4, 0xaba($zero)
    /* nop */                                                   // 0x006cd9c0: nop 
label_0x6cd9c4:
    v0 = 0x6d << 16;                                            // 0x006cd9c4: lui $v0, 0x6d
    v0 = 0x006cd9b4;  // v0 + -0x264c                           // 0x006cd9c8: addiu $v0, $v0, -0x264c
    a0 = 0x6d << 16;                                            // 0x006cd9cc: lui $a0, 0x6d
    a0 = 0x006cd994;  // a0 + -0x266c                           // 0x006cd9d0: addiu $a0, $a0, -0x266c
    a3 = g_006cd9b8;  // Global at 0x006cd9b8                   // 0x006cd9d4: lw $a3, 4($v0)
    a1 = g_006cd9bc;  // Global at 0x006cd9bc                   // 0x006cd9d8: lw $a1, 8($v0)
    func_006d80a8();  // 6d80a8                                 // 0x006cd9dc: jal 0x6d80a8
    a2 = g_006cd9b4;  // Global at 0x006cd9b4                   // 0x006cd9e0: lw $a2, 0($v0)
    v1 = 0x6d << 16;                                            // 0x006cd9e4: lui $v1, 0x6d
    v1 = 0x006cda30;  // v1 + -0x25d0                           // 0x006cd9e8: addiu $v1, $v1, -0x25d0
    v0 = g_006cda30;  // Global at 0x006cda30                   // 0x006cd9ec: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6cda10;                           // 0x006cd9f0: bnez $v0, 0x6cda10
    /* nop */                                                   // 0x006cd9f4: nop 
    a0 = 0x6d << 16;                                            // 0x006cd9f8: lui $a0, 0x6d
    a0 = 0x006cda44;  // a0 + -0x25bc                           // 0x006cd9fc: addiu $a0, $a0, -0x25bc
    a3 = g_006cda38;  // Global at 0x006cda38                   // 0x006cda00: lw $a3, 8($v1)
    a1 = g_006cda3c;  // Global at 0x006cda3c                   // 0x006cda04: lw $a1, 0xc($v1)
    func_006d80a8();  // 6d80a8                                 // 0x006cda08: jal 0x6d80a8
    a2 = g_006cda34;  // Global at 0x006cda34                   // 0x006cda0c: lw $a2, 4($v1)
label_0x6cda10:
    goto label_0x6cda44;                                        // 0x006cda10: b 0x6cda44
    /* nop */                                                   // 0x006cda14: nop 
    s7 = *(int32_t*)((t2) + -0x3ab3);                           // 0x006cda18: lw $s7, -0x3ab3($t2)
    *(uint64_t*)((k1) + -0x4106) = s0;                          // 0x006cda1c: sd $s0, -0x4106($k1)
    ra = *(int64_t*)((s4) + -0x3271);                           // 0x006cda20: ld $ra, -0x3271($s4)
    ra = *(int32_t*)((sp) + -0x3253);                           // 0x006cda24: lw $ra, -0x3253($sp)
    t3 = *(int64_t*)((t6) + 0xb1f);                             // 0x006cda28: ld $t3, 0xb1f($t6)
    *(uint64_t*)((v1) + 0x6392) = t8;                           // 0x006cda2c: sd $t8, 0x6392($v1)
    /* nop */                                                   // 0x006cda30: nop 
    v1 = 0x222b;                                                // 0x006cda34: daddiu $v1, $zero, 0x222b
    t0 = s0 + 0x6734;                                           // 0x006cda38: addi $t0, $s0, 0x6734
    v1 = 0x203f;                                                // 0x006cda3c: daddiu $v1, $zero, 0x203f
    /* nop */                                                   // 0x006cda40: nop 
label_0x6cda44:
    a1 = *(uint32_t*)((t0) + -0x139e);                          // 0x006cda44: lwu $a1, -0x139e($t0)
    /* .word 0xcb97ce0b (not an instruction) */                 // 0x006cda48: .word 0xcb97ce0b
    s7 = g_00254066;  // Global at 0x00254066 (gp+0x2f76)       // 0x006cda4c: lq $s7, 0x2f76($gp)
    func_006d5cd8();  // 6d5cd8                                 // 0x006cda50: jal 0x6d5cd8
    a1 = *(uint32_t*)((t0) + -0x7396);                          // 0x006cda54: lwu $a1, -0x7396($t0)
    a0 = *(uint32_t*)((t0) + -0x23ca);                          // 0x006cda58: lwu $a0, -0x23ca($t0)
    t7 = 0xfc77 << 16;                                          // 0x006cda5c: lui $t7, 0xfc77
    a1 = *(uint32_t*)((t0) + -0x382);                           // 0x006cda60: lwu $a1, -0x382($t0)
    a1 = 0x6e << 16;                                            // 0x006cda64: lui $a1, 0x6e
    /* .word 0xc9972e76 (not an instruction) */                 // 0x006cda68: .word 0xc9972e76
    a1 = 0x006e0750;  // a1 + 0x750                             // 0x006cda6c: addiu $a1, $a1, 0x750
    func_00107a20();  // 107a20                                 // 0x006cda70: jal 0x107a20
    s6 = g_00251066;  // Global at 0x00251066 (gp-0x8a)         // 0x006cda74: lb $s6, -0x8a($gp)
    t6 = t9 ^ 0xdc77;                                           // 0x006cda78: xori $t6, $t9, 0xdc77
    /* lwr $s6, -0xbe6($zero) */                                // 0x006cda7c: lwr $s6, -0xbe6($zero)
    s7 = g_00253666;  // Global at 0x00253666 (gp+0x2576)       // 0x006cda80: lq $s7, 0x2576($gp)
    a0 = *(uint32_t*)((t0) + -0x39e);                           // 0x006cda84: lwu $a0, -0x39e($t0)
    /* lwr $a1, -0x7102($t8) */                                 // 0x006cda88: lwr $a1, -0x7102($t8)
    /* lwr $a1, -0x211a($t8) */                                 // 0x006cda8c: lwr $a1, -0x211a($t8)
    /* lwl $t4, -0x220a($fp) */                                 // 0x006cda90: lwl $t4, -0x220a($fp)
    /* lwl $s6, -0x510a($t8) */                                 // 0x006cda94: lwl $s6, -0x510a($t8)
    /* lwl $s2, -0x528a($t4) */                                 // 0x006cda98: lwl $s2, -0x528a($t4)
    /* .word 0x768edc09 (not an instruction) */                 // 0x006cda9c: .word 0x768edc09
    /* lwl $s4, -0x420a($fp) */                                 // 0x006cdaa0: lwl $s4, -0x420a($fp)
    /* .word 0xf41afcd1 (not an instruction) */                 // 0x006cdaa4: .word 0xf41afcd1
    /* .word 0x741eec89 (not an instruction) */                 // 0x006cdaa8: .word 0x741eec89
    /* lwl $a2, -0x4352($sp) */                                 // 0x006cdaac: lwl $a2, -0x4352($sp)
    a0 = *(uint32_t*)((t0) + -0x3ce);                           // 0x006cdab0: lwu $a0, -0x3ce($t0)
    /* VU0: vminiw.xy $vf19, $vf31, $vf26w */                   // 0x006cdab4: vminiw.xy $vf19, $vf31, $vf26w
    /* lwl $a2, -0x435e($sp) */                                 // 0x006cdab8: lwl $a2, -0x435e($sp)
    /* lwl $k0, -0x9ca($gp) */                                  // 0x006cdabc: lwl $k0, -0x9ca($gp)
    return func_0e6bf344();  // Tail call                       // 0x006cdac0: j 0xe6bf344
    /* lwl $a2, -0x435a($sp) */                                 // 0x006cdac4: lwl $a2, -0x435a($sp)
    func_006d36a0();  // 6d36a0                                 // 0x006cdac8: jal 0x6d36a0
    /* lwl $a0, -0x38a($gp) */                                  // 0x006cdacc: lwl $a0, -0x38a($gp)
    /* lwl $a2, -0x428a($sp) */                                 // 0x006cdad0: lwl $a2, -0x428a($sp)
    /* lwr $a3, -0x438a($sp) */                                 // 0x006cdad4: lwr $a3, -0x438a($sp)
    /* lwr $a1, -0x7b1a($t8) */                                 // 0x006cdad8: lwr $a1, -0x7b1a($t8)
    /* lwl $s7, -0x1b0a($t8) */                                 // 0x006cdadc: lwl $s7, -0x1b0a($t8)
    /* lwl $a0, -0x38a($gp) */                                  // 0x006cdae0: lwl $a0, -0x38a($gp)
    /* lwl $a0, -0x38a($gp) */                                  // 0x006cdae4: lwl $a0, -0x38a($gp)
    /* lwl $a3, -0x88a($s1) */                                  // 0x006cdae8: lwl $a3, -0x88a($s1)
    /* lwl $a3, -0x90a($s5) */                                  // 0x006cdaec: lwl $a3, -0x90a($s5)
    a3 = *(uint8_t*)((a1) + -0x3da);                            // 0x006cdaf0: lbu $a3, -0x3da($a1)
    /* swr $a3, -0x38a($t5) */                                  // 0x006cdaf4: swr $a3, -0x38a($t5)
    /* lwl $a2, -0x28e($sp) */                                  // 0x006cdaf8: lwl $a2, -0x28e($sp)
    /* lwl $a2, 0x7c76($t1) */                                  // 0x006cdafc: lwl $a2, 0x7c76($t1)
    /* .word 0xcb93edf6 (not an instruction) */                 // 0x006cdb00: .word 0xcb93edf6
    /* lwl $a3, -0x98a($t9) */                                  // 0x006cdb04: lwl $a3, -0x98a($t9)
    /* swr $a3, -0x38a($t5) */                                  // 0x006cdb08: swr $a3, -0x38a($t5)
    /* lwl $a2, -0x28e($sp) */                                  // 0x006cdb0c: lwl $a2, -0x28e($sp)
    /* lwr $a0, -0x2982($t0) */                                 // 0x006cdb10: lwr $a0, -0x2982($t0)
    *(vec128_t*)((t4) + -0x33f7) = t6;                          // 0x006cdb14: sq $t6, -0x33f7($t4)
    /* lwl $s4, -0x428a($fp) */                                 // 0x006cdb18: lwl $s4, -0x428a($fp)
    /* lwl $k0, -0x28a($s4) */                                  // 0x006cdb1c: lwl $k0, -0x28a($s4)
    v1 = *(vec128_t*)((fp) + 0x2df6);                           // 0x006cdb20: lq $v1, 0x2df6($fp)
    /* lwl $fp, -0x228a($t0) */                                 // 0x006cdb24: lwl $fp, -0x228a($t0)
    t4 = *(int32_t*)((s0) + -0x328a);                           // 0x006cdb28: lw $t4, -0x328a($s0)
    a0 = *(uint32_t*)((t0) + -0x39a);                           // 0x006cdb2c: lwu $a0, -0x39a($t0)
    /* lwr $a1, -0x2186($t8) */                                 // 0x006cdb30: lwr $a1, -0x2186($t8)
label_0x6cdb34:
    /* lwl $s6, -0x418a($t8) */                                 // 0x006cdb34: lwl $s6, -0x418a($t8)
    /* lwl $s2, -0x428a($t4) */                                 // 0x006cdb38: lwl $s2, -0x428a($t4)
    /* lwl $a0, -0x38a($gp) */                                  // 0x006cdb3c: lwl $a0, -0x38a($gp)
    /* lwl $a0, -0x38a($gp) */                                  // 0x006cdb40: lwl $a0, -0x38a($gp)
    /* .word 0x768edc09 (not an instruction) */                 // 0x006cdb44: .word 0x768edc09
    /* lwl $s4, -0x338a($fp) */                                 // 0x006cdb48: lwl $s4, -0x338a($fp)
    if (t0 > 0) goto label_0x6ccd2c;                            // 0x006cdb4c: bgtz $t0, 0x6ccd2c
    a1 = *(uint32_t*)((t0) + -0x382);                           // 0x006cdb50: lwu $a1, -0x382($t0)
    /* lwl $a0, -0x38a($gp) */                                  // 0x006cdb54: lwl $a0, -0x38a($gp)
    /* lwr $a1, -0x2186($t8) */                                 // 0x006cdb58: lwr $a1, -0x2186($t8)
    /* lwl $s6, -0x418a($t8) */                                 // 0x006cdb5c: lwl $s6, -0x418a($t8)
    /* lwl $s2, -0x428a($t4) */                                 // 0x006cdb60: lwl $s2, -0x428a($t4)
    /* lwl $a0, -0x38a($gp) */                                  // 0x006cdb64: lwl $a0, -0x38a($gp)
    /* lwl $a0, -0x38a($gp) */                                  // 0x006cdb68: lwl $a0, -0x38a($gp)
    /* .word 0x768edc09 (not an instruction) */                 // 0x006cdb6c: .word 0x768edc09
    /* lwl $s4, -0x338a($fp) */                                 // 0x006cdb70: lwl $s4, -0x338a($fp)
    *(vec128_t*)((fp) + 0x2ef6) = v1;                           // 0x006cdb74: sq $v1, 0x2ef6($fp)
    return func_0e5f3820();  // Tail call                       // 0x006cdb78: j 0xe5f3820
    s7 = g_00254066;  // Global at 0x00254066 (gp+0x2f76)       // 0x006cdb7c: lq $s7, 0x2f76($gp)
    func_006d5cd8();  // 6d5cd8                                 // 0x006cdb80: jal 0x6d5cd8
    a1 = *(uint32_t*)((t0) + -0x7396);                          // 0x006cdb84: lwu $a1, -0x7396($t0)
    a0 = *(uint32_t*)((t0) + -0x23ca);                          // 0x006cdb88: lwu $a0, -0x23ca($t0)
    /* .word 0x050ffc77 (not an instruction) */                 // 0x006cdb8c: .word 0x050ffc77
    a1 = *(uint32_t*)((t0) + -0x382);                           // 0x006cdb90: lwu $a1, -0x382($t0)
    /* .word 0xf41afcd1 (not an instruction) */                 // 0x006cdb94: .word 0xf41afcd1
    /* .word 0x741eec89 (not an instruction) */                 // 0x006cdb98: .word 0x741eec89
    /* lwl $a2, -0x4352($sp) */                                 // 0x006cdb9c: lwl $a2, -0x4352($sp)
    g_00253666 = s7;  // Global at 0x00253666 (gp+0x2576)       // 0x006cdba0: sq $s7, 0x2576($gp)
    /* VU0: vminiw.xy $vf19, $vf31, $vf26w */                   // 0x006cdba4: vminiw.xy $vf19, $vf31, $vf26w
    /* lwl $a2, -0x435e($sp) */                                 // 0x006cdba8: lwl $a2, -0x435e($sp)
    a0 = *(uint32_t*)((t0) + -0x3ca);                           // 0x006cdbac: lwu $a0, -0x3ca($t0)
    return func_0e6bf344();  // Tail call                       // 0x006cdbb0: j 0xe6bf344
    /* lwl $a2, -0x435a($sp) */                                 // 0x006cdbb4: lwl $a2, -0x435a($sp)
    /* lwl $k0, -0xb4a($gp) */                                  // 0x006cdbb8: lwl $k0, -0xb4a($gp)
    /* lwl $a0, -0x38a($gp) */                                  // 0x006cdbbc: lwl $a0, -0x38a($gp)
    func_006d36a0();  // 6d36a0                                 // 0x006cdbc0: jal 0x6d36a0
    /* lwl $a0, -0x38a($gp) */                                  // 0x006cdbc4: lwl $a0, -0x38a($gp)
    /* lwl $a2, -0x428a($sp) */                                 // 0x006cdbc8: lwl $a2, -0x428a($sp)
    /* lwr $a3, -0x438a($sp) */                                 // 0x006cdbcc: lwr $a3, -0x438a($sp)
    /* lwr $a1, -0x2b9a($t8) */                                 // 0x006cdbd0: lwr $a1, -0x2b9a($t8)
    /* lwl $s7, -0xb8a($t8) */                                  // 0x006cdbd4: lwl $s7, -0xb8a($t8)
    /* lwl $a0, -0x38a($gp) */                                  // 0x006cdbd8: lwl $a0, -0x38a($gp)
    /* lwl $a0, -0x38a($gp) */                                  // 0x006cdbdc: lwl $a0, -0x38a($gp)
    /* lwl $a3, -0x88a($s1) */                                  // 0x006cdbe0: lwl $a3, -0x88a($s1)
    /* lwl $a3, -0x90a($s5) */                                  // 0x006cdbe4: lwl $a3, -0x90a($s5)
    a3 = *(uint8_t*)((a1) + -0x3da);                            // 0x006cdbe8: lbu $a3, -0x3da($a1)
    /* swr $a3, -0x38a($t5) */                                  // 0x006cdbec: swr $a3, -0x38a($t5)
    /* lwl $a2, -0x28e($sp) */                                  // 0x006cdbf0: lwl $a2, -0x28e($sp)
    /* lwl $a2, 0x7c76($t1) */                                  // 0x006cdbf4: lwl $a2, 0x7c76($t1)
    /* lwl $s3, -0x20a($t4) */                                  // 0x006cdbf8: lwl $s3, -0x20a($t4)
    /* lwl $a3, -0x98a($t9) */                                  // 0x006cdbfc: lwl $a3, -0x98a($t9)
    /* swr $a3, -0x38a($t5) */                                  // 0x006cdc00: swr $a3, -0x38a($t5)
    /* lwl $a2, -0x28e($sp) */                                  // 0x006cdc04: lwl $a2, -0x28e($sp)
    /* lwr $a0, -0x2b02($t0) */                                 // 0x006cdc08: lwr $a0, -0x2b02($t0)
    *(vec128_t*)((t4) + -0x33f7) = t6;                          // 0x006cdc0c: sq $t6, -0x33f7($t4)
    /* lwl $s4, -0x428a($fp) */                                 // 0x006cdc10: lwl $s4, -0x428a($fp)
    a1 = 0x6e << 16;                                            // 0x006cdc14: lui $a1, 0x6e
    /* pref 0x17, 0x2e76($s0) */                                // 0x006cdc18: pref 0x17, 0x2e76($s0)
    a1 = 0x006e0738;  // a1 + 0x738                             // 0x006cdc1c: addiu $a1, $a1, 0x738
    func_00107a20();  // 107a20                                 // 0x006cdc20: jal 0x107a20
    s6 = g_00251066;  // Global at 0x00251066 (gp-0x8a)         // 0x006cdc24: lb $s6, -0x8a($gp)
    /* .word 0xf12edc77 (not an instruction) */                 // 0x006cdc28: .word 0xf12edc77
    /* lwr $s6, -0xbe6($zero) */                                // 0x006cdc2c: lwr $s6, -0xbe6($zero)
    s7 = g_0024b066;  // Global at 0x0024b066 (gp-0x608a)       // 0x006cdc30: ld $s7, -0x608a($gp)
    a0 = *(uint32_t*)((t0) + -0x39e);                           // 0x006cdc34: lwu $a0, -0x39e($t0)
    /* lwr $a1, -0x7102($t8) */                                 // 0x006cdc38: lwr $a1, -0x7102($t8)
    /* lwr $a0, -0x611a($t8) */                                 // 0x006cdc3c: lwr $a0, -0x611a($t8)
    /* lwl $t4, -0x220a($fp) */                                 // 0x006cdc40: lwl $t4, -0x220a($fp)
    /* lwl $s6, -0x510a($t8) */                                 // 0x006cdc44: lwl $s6, -0x510a($t8)
    /* lwl $s2, -0x528a($t4) */                                 // 0x006cdc48: lwl $s2, -0x528a($t4)
    /* .word 0x768edc09 (not an instruction) */                 // 0x006cdc4c: .word 0x768edc09
    /* lwl $s4, -0x420a($fp) */                                 // 0x006cdc50: lwl $s4, -0x420a($fp)
    s7 = g_00249466;  // Global at 0x00249466 (gp-0x7c8a)       // 0x006cdc54: lw $s7, -0x7c8a($gp)
    goto label_0x6cdc88;                                        // 0x006cdc58: b 0x6cdc88
    /* nop */                                                   // 0x006cdc5c: nop 
    ra = t5 + s2;                                               // 0x006cdc60: add $ra, $t5, $s2
    s3 = *(int32_t*)((s5) + 0x13ad);                            // 0x006cdc64: lw $s3, 0x13ad($s5)
    k1 = *(int64_t*)((s6) + -0x4e1);                            // 0x006cdc68: ld $k1, -0x4e1($s6)
    func_0066e6d8();  // 66e6d8                                 // 0x006cdc6c: jal 0x66e6d8
    *(uint8_t*)((a3) + 0x3bf1) = t1;                            // 0x006cdc70: sb $t1, 0x3bf1($a3)
    *(uint64_t*)((t0) + -0x606e) = t2;                          // 0x006cdc74: sd $t2, -0x606e($t0)
    s2 = a1 + 0x2230;                                           // 0x006cdc78: daddiu $s2, $a1, 0x2230
    t0 = s0 + 0x6735;                                           // 0x006cdc7c: addi $t0, $s0, 0x6735
    s2 = a1 + 0x2024;                                           // 0x006cdc80: daddiu $s2, $a1, 0x2024
    /* nop */                                                   // 0x006cdc84: nop 
label_0x6cdc88:
    v0 = 0x6d << 16;                                            // 0x006cdc88: lui $v0, 0x6d
    v0 = 0x006cdc78;  // v0 + -0x2388                           // 0x006cdc8c: addiu $v0, $v0, -0x2388
    a0 = 0x6d << 16;                                            // 0x006cdc90: lui $a0, 0x6d
    a0 = 0x006cdc58;  // a0 + -0x23a8                           // 0x006cdc94: addiu $a0, $a0, -0x23a8
    a3 = g_006cdc7c;  // Global at 0x006cdc7c                   // 0x006cdc98: lw $a3, 4($v0)
    a1 = g_006cdc80;  // Global at 0x006cdc80                   // 0x006cdc9c: lw $a1, 8($v0)
    func_006d80a8();  // 6d80a8                                 // 0x006cdca0: jal 0x6d80a8
    a2 = g_006cdc78;  // Global at 0x006cdc78                   // 0x006cdca4: lw $a2, 0($v0)
    v1 = 0x6d << 16;                                            // 0x006cdca8: lui $v1, 0x6d
    v1 = 0x006cdcf4;  // v1 + -0x230c                           // 0x006cdcac: addiu $v1, $v1, -0x230c
    v0 = g_006cdcf4;  // Global at 0x006cdcf4                   // 0x006cdcb0: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6cdcd4;                           // 0x006cdcb4: bnez $v0, 0x6cdcd4
    /* nop */                                                   // 0x006cdcb8: nop 
    a0 = 0x6d << 16;                                            // 0x006cdcbc: lui $a0, 0x6d
    a0 = 0x006cdd08;  // a0 + -0x22f8                           // 0x006cdcc0: addiu $a0, $a0, -0x22f8
    a3 = g_006cdcfc;  // Global at 0x006cdcfc                   // 0x006cdcc4: lw $a3, 8($v1)
    a1 = g_006cdd00;  // Global at 0x006cdd00                   // 0x006cdcc8: lw $a1, 0xc($v1)
    func_006d80a8();  // 6d80a8                                 // 0x006cdccc: jal 0x6d80a8
    a2 = g_006cdcf8;  // Global at 0x006cdcf8                   // 0x006cdcd0: lw $a2, 4($v1)
label_0x6cdcd4:
    goto label_0x6cdd08;                                        // 0x006cdcd4: b 0x6cdd08
    /* nop */                                                   // 0x006cdcd8: nop 
    *(uint8_t*)((a3) + -0x4dcf) = sp;                           // 0x006cdcdc: sb $sp, -0x4dcf($a3)
    s4 = s6 + s5;                                               // 0x006cdce0: add $s4, $s6, $s5
    s4 = t0 + 0x2dd8;                                           // 0x006cdce4: addiu $s4, $t0, 0x2dd8
    at = t7 + t2;                                               // 0x006cdce8: add $at, $t7, $t2
    t0 = ra + -0x6230;                                          // 0x006cdcec: addiu $t0, $ra, -0x6230
    s4 = t1 + t8;                                               // 0x006cdcf0: add $s4, $t1, $t8
    /* nop */                                                   // 0x006cdcf4: nop 
    /* swr $fp, -0x1100($s5) */                                 // 0x006cdcf8: swr $fp, -0x1100($s5)
    /* nop */                                                   // 0x006cdcfc: nop 
    /* swr $fp, -0x10b0($s5) */                                 // 0x006cdd00: swr $fp, -0x10b0($s5)
    /* nop */                                                   // 0x006cdd04: nop 
label_0x6cdd08:
    /* lwl $k0, -0x50ed($t7) */                                 // 0x006cdd08: lwl $k0, -0x50ed($t7)
    /* ldl $zero, 0x6d05($t7) */                                // 0x006cdd0c: ldl $zero, 0x6d05($t7)
    /* .word 0xc9e03806 (not an instruction) */                 // 0x006cdd10: .word 0xc9e03806
    return func_07a24bc4();  // Tail call                       // 0x006cdd14: j 0x7a24bc4
    /* .word 0x49e4ac25 (not an instruction) */                 // 0x006cdd18: .word 0x49e4ac25
    return func_0b62345c();  // Tail call                       // 0x006cdd1c: j 0xb62345c
    /* .word 0x49e07a03 (not an instruction) */                 // 0x006cdd20: .word 0x49e07a03
    return func_0bd0a4dc();  // Tail call                       // 0x006cdd24: j 0xbd0a4dc
    /* .word 0x49e07a83 (not an instruction) */                 // 0x006cdd28: .word 0x49e07a83
label_0x6cdd2c:
    /* lwl $s4, -0x70ed($t7) */                                 // 0x006cdd2c: lwl $s4, -0x70ed($t7)
    /* .word 0x49e0ba23 (not an instruction) */                 // 0x006cdd30: .word 0x49e0ba23
    return func_07d1b3c4();  // Tail call                       // 0x006cdd34: j 0x7d1b3c4
    /* .word 0x49e44c45 (not an instruction) */                 // 0x006cdd38: .word 0x49e44c45
    if (t7 <= 0) { /* VU0: vminiw.xyzw $vf7, $vf21, $vf26w */ goto label_0x6e831c; }  // 0x006cdd3c: blezl $t7, 0x6e831c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cdd40: vminiw.xyzw $vf7, $vf21, $vf26w
    /* .word 0x49e05aa3 (not an instruction) */                 // 0x006cdd44: .word 0x49e05aa3
    if (t7 <= 0) goto label_0x6b8ea8;                           // 0x006cdd48: blez $t7, 0x6b8ea8
    /* .word 0x49e05a43 (not an instruction) */                 // 0x006cdd4c: .word 0x49e05a43
    return func_0bdba4dc();  // Tail call                       // 0x006cdd50: j 0xbdba4dc
    /* .word 0xc9e09982 (not an instruction) */                 // 0x006cdd54: .word 0xc9e09982
    goto label_0x6cdd88;                                        // 0x006cdd58: b 0x6cdd88
    /* nop */                                                   // 0x006cdd5c: nop 
    v0 = t1 + a2;                                               // 0x006cdd60: add $v0, $t1, $a2
    t9 = *(int64_t*)((s5) + -0x629);                            // 0x006cdd64: ld $t9, -0x629($s5)
    t1 = *(int64_t*)((t0) + 0x94f);                             // 0x006cdd68: ld $t1, 0x94f($t0)
    k0 = *(int32_t*)((t3) + -0x6953);                           // 0x006cdd6c: lw $k0, -0x6953($t3)
    t1 = *(int64_t*)((fp) + -0x7a19);                           // 0x006cdd70: ld $t1, -0x7a19($fp)
    v0 = *(int64_t*)((t4) + 0x651f);                            // 0x006cdd74: ld $v0, 0x651f($t4)
    /* swr $fp, -0x1ff1($s5) */                                 // 0x006cdd78: swr $fp, -0x1ff1($s5)
    /* .word 0x00000001 (not an instruction) */                 // 0x006cdd7c: .word 0x00000001
    /* swr $fp, -0x1fa1($s5) */                                 // 0x006cdd80: swr $fp, -0x1fa1($s5)
    /* nop */                                                   // 0x006cdd84: nop 
label_0x6cdd88:
    v0 = 0x6d << 16;                                            // 0x006cdd88: lui $v0, 0x6d
    v0 = 0x006cdd78;  // v0 + -0x2288                           // 0x006cdd8c: addiu $v0, $v0, -0x2288
    a0 = 0x6d << 16;                                            // 0x006cdd90: lui $a0, 0x6d
    a0 = 0x006cdd58;  // a0 + -0x22a8                           // 0x006cdd94: addiu $a0, $a0, -0x22a8
    a3 = g_006cdd7c;  // Global at 0x006cdd7c                   // 0x006cdd98: lw $a3, 4($v0)
    a1 = g_006cdd80;  // Global at 0x006cdd80                   // 0x006cdd9c: lw $a1, 8($v0)
    func_006d80a8();  // 6d80a8                                 // 0x006cdda0: jal 0x6d80a8
label_0x6cdda4:
    a2 = *(int32_t*)(v0);                                       // 0x006cdda4: lw $a2, 0($v0)
    v1 = 0x6d << 16;                                            // 0x006cdda8: lui $v1, 0x6d
    v1 = 0x006cddf4;  // v1 + -0x220c                           // 0x006cddac: addiu $v1, $v1, -0x220c
    v0 = g_006cddf4;  // Global at 0x006cddf4                   // 0x006cddb0: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6cddd4;                           // 0x006cddb4: bnez $v0, 0x6cddd4
    /* nop */                                                   // 0x006cddb8: nop 
    a0 = 0x6d << 16;                                            // 0x006cddbc: lui $a0, 0x6d
    a0 = 0x006cde08;  // a0 + -0x21f8                           // 0x006cddc0: addiu $a0, $a0, -0x21f8
    a3 = g_006cddfc;  // Global at 0x006cddfc                   // 0x006cddc4: lw $a3, 8($v1)
    a1 = g_006cde00;  // Global at 0x006cde00                   // 0x006cddc8: lw $a1, 0xc($v1)
    func_006d80a8();  // 6d80a8                                 // 0x006cddcc: jal 0x6d80a8
    a2 = g_006cddf8;  // Global at 0x006cddf8                   // 0x006cddd0: lw $a2, 4($v1)
label_0x6cddd4:
    goto label_0x6cde08;                                        // 0x006cddd4: b 0x6cde08
    /* nop */                                                   // 0x006cddd8: nop 
    *(uint64_t*)((v1) + -0x1036) = t7;                          // 0x006cdddc: sd $t7, -0x1036($v1)
    *(uint64_t*)((s2) + 0x105a) = s0;                           // 0x006cdde0: sd $s0, 0x105a($s2)
    s3 = *(int16_t*)((t4) + -0x3e1d);                           // 0x006cdde4: lh $s3, -0x3e1d($t4)
    t5 = *(int16_t*)((s6) + -0x445d);                           // 0x006cdde8: lh $t5, -0x445d($s6)
    *(uint8_t*)((fp) + -0xcd7) = s3;                            // 0x006cddec: sb $s3, -0xcd7($fp)
    s0 = t6 + -0x2880;                                          // 0x006cddf0: addiu $s0, $t6, -0x2880
    /* nop */                                                   // 0x006cddf4: nop 
    /* .word 0x4176a24d (not an instruction) */                 // 0x006cddf8: .word 0x4176a24d
    t0 = s0 + 0x6970;                                           // 0x006cddfc: addi $t0, $s0, 0x6970
    /* .word 0x4176a041 (not an instruction) */                 // 0x006cde00: .word 0x4176a041
    /* nop */                                                   // 0x006cde04: nop 
label_0x6cde08:
    if (k1 > 0) goto label_0x6b9258;                            // 0x006cde08: bgtz $k1, 0x6b9258
    if (a1 != t9) { return func_07c4cc5c();  // Tail call goto label_0x6c6fec; }  // 0x006cde0c: bnel $a1, $t9, 0x6c6fec
    /* (delay slot executed only when the branch above is taken) */  // 0x006cde10: j 0x7c4cc5c
    if (t5 > 0) { /* lwl $t9, -0x12e1($t7) */ goto label_0x6c87f4; }  // 0x006cde14: bgtzl $t5, 0x6c87f4
    /* (delay slot executed only when the branch above is taken) */  // 0x006cde18: lwl $t9, -0x12e1($t7)
    /* .word 0x76785310 (not an instruction) */                 // 0x006cde1c: .word 0x76785310
    /* .word 0xf6681708 (not an instruction) */                 // 0x006cde20: .word 0xf6681708
    return func_0760bd3c();  // Tail call                       // 0x006cde24: j 0x760bd3c
    if (t3 <= 0) goto label_0x6c9348;                           // 0x006cde28: blez $t3, 0x6c9348
    /* .word 0xc9f85316 (not an instruction) */                 // 0x006cde2c: .word 0xc9f85316
    return func_0760bd0c();  // Tail call                       // 0x006cde30: j 0x760bd0c
    ra = k0 >> t7;                                              // 0x006cde34: dsrav $ra, $k0, $t7
    /* lwl $t8, 0x5310($t7) */                                  // 0x006cde38: lwl $t8, 0x5310($t7)
    return func_0760bd1c();  // Tail call                       // 0x006cde3c: j 0x760bd1c
    func_09e7d55c();  // 9e7d55c                                // 0x006cde40: jal 0x9e7d55c
    if (v1 <= 0) goto label_0x6b8f24;                           // 0x006cde44: blez $v1, 0x6b8f24
    t6 = t9 >> t7;                                              // 0x006cde48: dsrav $t6, $t9, $t7
    func_03e4b45c();  // 3e4b45c                                // 0x006cde4c: jal 0x3e4b45c
    if (t3 <= 0) goto label_0x6c9370;                           // 0x006cde50: blez $t3, 0x6c9370
    if (sp == k0) { func_006d36a0();  // 6d36a0 goto label_0x6cc834; }  // 0x006cde54: beql $sp, $k0, 0x6cc834
    /* (delay slot executed only when the branch above is taken) */  // 0x006cde58: jal 0x6d36a0
    return func_07e3b45c();  // Tail call                       // 0x006cde5c: j 0x7e3b45c
    return func_0767bd5c();  // Tail call                       // 0x006cde60: j 0x767bd5c
    if (t6 <= 0) goto label_0x6c97c4;                           // 0x006cde64: blez $t6, 0x6c97c4
    if (t3 <= 0) goto label_0x6e9008;                           // 0x006cde68: blez $t3, 0x6e9008
    return func_0581f85c();  // Tail call                       // 0x006cde6c: j 0x581f85c
    return func_07e3b45c();  // Tail call                       // 0x006cde70: j 0x7e3b45c
    return func_07e3b45c();  // Tail call                       // 0x006cde74: j 0x7e3b45c
    return func_014fb85c();  // Tail call                       // 0x006cde78: j 0x14fb85c
    return func_0349b85c();  // Tail call                       // 0x006cde7c: j 0x349b85c
    if (s6 == t8) goto label_0x6b96a0;                          // 0x006cde80: beq $s6, $t8, 0x6b96a0
    t8 = fp ^ 0xee17;                                           // 0x006cde84: xori $t8, $fp, 0xee17
    return func_0767bc4c();  // Tail call                       // 0x006cde88: j 0x767bc4c
    return func_0d63be5c();  // Tail call                       // 0x006cde8c: j 0xd63be5c
    /* .word 0x49e97a17 (not an instruction) */                 // 0x006cde90: .word 0x49e97a17
    return func_054bb85c();  // Tail call                       // 0x006cde94: j 0x54bb85c
    t8 = fp ^ 0xee17;                                           // 0x006cde98: xori $t8, $fp, 0xee17
    return func_0767bc4c();  // Tail call                       // 0x006cde9c: j 0x767bc4c
    if (k1 <= 0) goto label_0x6e93a0;                           // 0x006cdea0: blez $k1, 0x6e93a0
    *(uint64_t*)((ra) + -0x78d8) = t0;                          // 0x006cdea4: sd $t0, -0x78d8($ra)
    return func_06e7f55c();  // Tail call                       // 0x006cdea8: j 0x6e7f55c
    /* lwl $t1, -0x129($t7) */                                  // 0x006cdeac: lwl $t1, -0x129($t7)
    *(uint64_t*)((sp) + 0x6ad7) = t2;                           // 0x006cdeb0: sd $t2, 0x6ad7($sp)
    if (k1 > 0) goto label_0x6c9354;                            // 0x006cdeb4: bgtz $k1, 0x6c9354
    *(vec128_t*)((t7) + -0x129) = VPU_VF11;  // Store 128-bit vector  // 0x006cdeb8: sqc2 $vf11, -0x129($t7)
    if (k1 > 0) goto label_0x6c906c;                            // 0x006cdebc: bgtz $k1, 0x6c906c
    func_006d5cd8();  // 6d5cd8                                 // 0x006cdec0: jal 0x6d5cd8
    if (s5 != s0) { if (k1 > 0) goto label_0x6b93a8; goto label_0x6cd0a4; }  // 0x006cdec4: bnel $s5, $s0, 0x6cd0a4
    /* (delay slot executed only when the branch above is taken) */  // 0x006cdec8: bgtz $k1, 0x6b93a8
    t8 = ((unsigned)k1 < (unsigned)-0x19ea) ? 1 : 0;            // 0x006cdecc: sltiu $t8, $k1, -0x19ea
    if (k1 > 0) goto label_0x6c8f50;                            // 0x006cded0: bgtz $k1, 0x6c8f50
    /* .word 0x76785310 (not an instruction) */                 // 0x006cded4: .word 0x76785310
    /* .word 0xf6681708 (not an instruction) */                 // 0x006cded8: .word 0xf6681708
    return func_0760bd3c();  // Tail call                       // 0x006cdedc: j 0x760bd3c
    *(uint64_t*)((ra) + -0x129) = at;                           // 0x006cdee0: sd $at, -0x129($ra)
    /* .word 0xc9f85316 (not an instruction) */                 // 0x006cdee4: .word 0xc9f85316
    return func_0760bd0c();  // Tail call                       // 0x006cdee8: j 0x760bd0c
    if (k1 > 0) goto label_0x6b934c;                            // 0x006cdeec: bgtz $k1, 0x6b934c
    /* lwl $t8, 0x5310($t7) */                                  // 0x006cdef0: lwl $t8, 0x5310($t7)
    return func_0760bd1c();  // Tail call                       // 0x006cdef4: j 0x760bd1c
    return func_07c0cc5c();  // Tail call                       // 0x006cdef8: j 0x7c0cc5c
    return func_07e3b45c();  // Tail call                       // 0x006cdefc: j 0x7e3b45c
    func_006d36a0();  // 6d36a0                                 // 0x006cdf00: jal 0x6d36a0
    return func_07e3b45c();  // Tail call                       // 0x006cdf04: j 0x7e3b45c
    return func_0767bd5c();  // Tail call                       // 0x006cdf08: j 0x767bd5c
    if (t6 <= 0) goto label_0x6c986c;                           // 0x006cdf0c: blez $t6, 0x6c986c
    if (t3 <= 0) goto label_0x6c8fb0;                           // 0x006cdf10: blez $t3, 0x6c8fb0
    return func_05c3f85c();  // Tail call                       // 0x006cdf14: j 0x5c3f85c
    return func_07e3b45c();  // Tail call                       // 0x006cdf18: j 0x7e3b45c
    return func_07e3b45c();  // Tail call                       // 0x006cdf1c: j 0x7e3b45c
    return func_014fb85c();  // Tail call                       // 0x006cdf20: j 0x14fb85c
    return func_0349b85c();  // Tail call                       // 0x006cdf24: j 0x349b85c
    if (s6 == t8) goto label_0x6b9748;                          // 0x006cdf28: beq $s6, $t8, 0x6b9748
    t8 = fp ^ 0xee17;                                           // 0x006cdf2c: xori $t8, $fp, 0xee17
    return func_0767bc4c();  // Tail call                       // 0x006cdf30: j 0x767bc4c
    return func_0d63be5c();  // Tail call                       // 0x006cdf34: j 0xd63be5c
    return func_0fe5e85c();  // Tail call                       // 0x006cdf38: j 0xfe5e85c
    return func_054bb85c();  // Tail call                       // 0x006cdf3c: j 0x54bb85c
    t8 = fp ^ 0xee17;                                           // 0x006cdf40: xori $t8, $fp, 0xee17
    return func_0767bc4c();  // Tail call                       // 0x006cdf44: j 0x767bc4c
    if (k1 <= 0) goto label_0x6e9448;                           // 0x006cdf48: blez $k1, 0x6e9448
    *(uint64_t*)((ra) + -0x78d8) = t0;                          // 0x006cdf4c: sd $t0, -0x78d8($ra)
    return func_06e7f55c();  // Tail call                       // 0x006cdf50: j 0x6e7f55c
    /* .word 0x76785310 (not an instruction) */                 // 0x006cdf54: .word 0x76785310
    /* .word 0xf6681708 (not an instruction) */                 // 0x006cdf58: .word 0xf6681708
    return func_0760bd3c();  // Tail call                       // 0x006cdf5c: j 0x760bd3c
    if (k1 > 0) goto label_0x6b93c0;                            // 0x006cdf60: bgtz $k1, 0x6b93c0
    /* .word 0xc9f85316 (not an instruction) */                 // 0x006cdf64: .word 0xc9f85316
    return func_0760bd0c();  // Tail call                       // 0x006cdf68: j 0x760bd0c
    return func_07c0cc5c();  // Tail call                       // 0x006cdf6c: j 0x7c0cc5c
    /* lwl $t8, 0x5310($t7) */                                  // 0x006cdf70: lwl $t8, 0x5310($t7)
    return func_0760bd1c();  // Tail call                       // 0x006cdf74: j 0x760bd1c
    func_006d36a0();  // 6d36a0                                 // 0x006cdf78: jal 0x6d36a0
    return func_07e3b45c();  // Tail call                       // 0x006cdf7c: j 0x7e3b45c
    return func_0767bd5c();  // Tail call                       // 0x006cdf80: j 0x767bd5c
    if (t6 <= 0) goto label_0x6c98e4;                           // 0x006cdf84: blez $t6, 0x6c98e4
    /* lwl $t1, -0x129($t7) */                                  // 0x006cdf88: lwl $t1, -0x129($t7)
    if (t3 <= 0) goto label_0x6c942c;                           // 0x006cdf8c: blez $t3, 0x6c942c
    return func_05c3f85c();  // Tail call                       // 0x006cdf90: j 0x5c3f85c
    return func_07e3b45c();  // Tail call                       // 0x006cdf94: j 0x7e3b45c
    return func_07e3b45c();  // Tail call                       // 0x006cdf98: j 0x7e3b45c
    return func_014fb85c();  // Tail call                       // 0x006cdf9c: j 0x14fb85c
    return func_0349b85c();  // Tail call                       // 0x006cdfa0: j 0x349b85c
    if (s6 == t8) goto label_0x6b97c4;                          // 0x006cdfa4: beq $s6, $t8, 0x6b97c4
    t8 = fp ^ 0xee17;                                           // 0x006cdfa8: xori $t8, $fp, 0xee17
    return func_0767bc4c();  // Tail call                       // 0x006cdfac: j 0x767bc4c
    return func_0d63be5c();  // Tail call                       // 0x006cdfb0: j 0xd63be5c
    /* .word 0x49f97a17 (not an instruction) */                 // 0x006cdfb4: .word 0x49f97a17
    return func_054bb85c();  // Tail call                       // 0x006cdfb8: j 0x54bb85c
    t8 = fp ^ 0xee17;                                           // 0x006cdfbc: xori $t8, $fp, 0xee17
    return func_0767bc4c();  // Tail call                       // 0x006cdfc0: j 0x767bc4c
    if (k1 <= 0) goto label_0x6e94c4;                           // 0x006cdfc4: blez $k1, 0x6e94c4
    *(uint64_t*)((v1) + -0x78d8) = t0;                          // 0x006cdfc8: sd $t0, -0x78d8($v1)
    return func_06e7f55c();  // Tail call                       // 0x006cdfcc: j 0x6e7f55c
    a1 = 0x6e << 16;                                            // 0x006cdfd0: lui $a1, 0x6e
    if (t7 <= 0) { if (k1 > 0) goto label_0x6c9478; goto label_0x6cdb34; }  // 0x006cdfd4: blezl $t7, 0x6cdb34
    /* (delay slot executed only when the branch above is taken) */  // 0x006cdfd8: bgtz $k1, 0x6c9478
    a1 = 0x006e0798;  // a1 + 0x798                             // 0x006cdfdc: addiu $a1, $a1, 0x798
    func_00107a20();  // 107a20                                 // 0x006cdfe0: jal 0x107a20
    ra = k1 >> t7;                                              // 0x006cdfe4: dsrav $ra, $k1, $t7
    return func_0d639cd8();  // Tail call                       // 0x006cdfe8: j 0xd639cd8
    if (s3 <= 0) goto label_0x6b5c5c;                           // 0x006cdfec: blez $s3, 0x6b5c5c
    func_0fc1f9dc();  // fc1f9dc                                // 0x006cdff0: jal 0xfc1f9dc
    if (k1 > 0) goto label_0x6c9404;                            // 0x006cdff4: bgtz $k1, 0x6c9404
    if (t3 <= 0) goto label_0x6e91f8;                           // 0x006cdff8: blez $t3, 0x6e91f8
    if (t3 <= 0) goto label_0x6e901c;                           // 0x006cdffc: blez $t3, 0x6e901c
    return func_06e594dc();  // Tail call                       // 0x006ce000: j 0x6e594dc
    return func_05a9fd5c();  // Tail call                       // 0x006ce004: j 0x5a9fd5c
    if (t7 <= 0) goto label_0x6ccd68;                           // 0x006ce008: blez $t7, 0x6ccd68
    /* .word 0xf4f88728 (not an instruction) */                 // 0x006ce00c: .word 0xf4f88728
    return func_06e5f55c();  // Tail call                       // 0x006ce010: j 0x6e5f55c
    goto label_0x6ce044;                                        // 0x006ce014: b 0x6ce044
    /* nop */                                                   // 0x006ce018: nop 
    func_01a17138();  // 1a17138                                // 0x006ce01c: jal 0x1a17138
    s0 = *(int64_t*)((t4) + 0x74f7);                            // 0x006ce020: ld $s0, 0x74f7($t4)
    s3 = *(int32_t*)((t1) + -0x3e73);                           // 0x006ce024: lw $s3, -0x3e73($t1)
    t0 = *(int16_t*)((s0) + -0x170d);                           // 0x006ce028: lh $t0, -0x170d($s0)
    s0 = *(int16_t*)((a1) + -0x28c5);                           // 0x006ce02c: lh $s0, -0x28c5($a1)
    t8 = *(int16_t*)((t4) + -0x2035);                           // 0x006ce030: lh $t8, -0x2035($t4)
    /* .word 0x4176d42a (not an instruction) */                 // 0x006ce034: .word 0x4176d42a
    t0 = s0 + 0x6971;                                           // 0x006ce038: addi $t0, $s0, 0x6971
    /* .word 0x4176d626 (not an instruction) */                 // 0x006ce03c: .word 0x4176d626
    /* nop */                                                   // 0x006ce040: nop 
label_0x6ce044:
    v0 = 0x6d << 16;                                            // 0x006ce044: lui $v0, 0x6d
    v0 = 0x006ce034;  // v0 + -0x1fcc                           // 0x006ce048: addiu $v0, $v0, -0x1fcc
    a0 = 0x6d << 16;                                            // 0x006ce04c: lui $a0, 0x6d
    a0 = 0x006ce014;  // a0 + -0x1fec                           // 0x006ce050: addiu $a0, $a0, -0x1fec
    a3 = g_006ce038;  // Global at 0x006ce038                   // 0x006ce054: lw $a3, 4($v0)
    a1 = g_006ce03c;  // Global at 0x006ce03c                   // 0x006ce058: lw $a1, 8($v0)
    func_006d80a8();  // 6d80a8                                 // 0x006ce05c: jal 0x6d80a8
    a2 = g_006ce034;  // Global at 0x006ce034                   // 0x006ce060: lw $a2, 0($v0)
    v1 = 0x6d << 16;                                            // 0x006ce064: lui $v1, 0x6d
    v1 = 0x006ce0b0;  // v1 + -0x1f50                           // 0x006ce068: addiu $v1, $v1, -0x1f50
    v0 = g_006ce0b0;  // Global at 0x006ce0b0                   // 0x006ce06c: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6ce090;                           // 0x006ce070: bnez $v0, 0x6ce090
    /* nop */                                                   // 0x006ce074: nop 
    a0 = 0x6d << 16;                                            // 0x006ce078: lui $a0, 0x6d
    a0 = 0x006ce0c4;  // a0 + -0x1f3c                           // 0x006ce07c: addiu $a0, $a0, -0x1f3c
    a3 = g_006ce0b8;  // Global at 0x006ce0b8                   // 0x006ce080: lw $a3, 8($v1)
    a1 = g_006ce0bc;  // Global at 0x006ce0bc                   // 0x006ce084: lw $a1, 0xc($v1)
    func_006d80a8();  // 6d80a8                                 // 0x006ce088: jal 0x6d80a8
    a2 = g_006ce0b4;  // Global at 0x006ce0b4                   // 0x006ce08c: lw $a2, 4($v1)
label_0x6ce090:
    goto label_0x6ce0c4;                                        // 0x006ce090: b 0x6ce0c4
    /* nop */                                                   // 0x006ce094: nop 
    *(uint64_t*)((s0) + -0xa16) = s5;                           // 0x006ce098: sd $s5, -0xa16($s0)
    a3 = *(int16_t*)((t2) + 0x6bab);                            // 0x006ce09c: lh $a3, 0x6bab($t2)
    *(uint64_t*)((s1) + -0x6e) = ra;                            // 0x006ce0a0: sd $ra, -0x6e($s1)
    t5 = *(int16_t*)((fp) + -0x768d);                           // 0x006ce0a4: lh $t5, -0x768d($fp)
    v0 = *(int64_t*)((t7) + 0xa7);                              // 0x006ce0a8: ld $v0, 0xa7($t7)
    *(uint64_t*)((t0) + -0x64c6) = ra;                          // 0x006ce0ac: sd $ra, -0x64c6($t0)
    /* nop */                                                   // 0x006ce0b0: nop 
    if (t2 <= 0) { t0 = s0 + 0x6a24; goto label_0x6de63c; }     // 0x006ce0b4: blezl $t2, 0x6de63c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ce0b8: addi $t0, $s0, 0x6a24
    if (t2 <= 0) { goto label_0x6deab4; }                       // 0x006ce0bc: blezl $t2, 0x6deab4
    /* (delay slot executed only when the branch above is taken) */  // 0x006ce0c0: nop 
label_0x6ce0c4:
    /* swl $t8, -0x2a7f($t7) */                                 // 0x006ce0c4: swl $t8, -0x2a7f($t7)
    a0 = *(int8_t*)((t6) + -0x679);                             // 0x006ce0c8: lb $a0, -0x679($t6)
    t4 = *(int32_t*)((fp) + 0x6847);                            // 0x006ce0cc: lw $t4, 0x6847($fp)
    /* sdl $t8, -0x26ac($t7) */                                 // 0x006ce0d0: sdl $t8, -0x26ac($t7)
    t8 = *(int8_t*)((t7) + -0x77f);                             // 0x006ce0d4: lb $t8, -0x77f($t7)
    k0 = *(uint8_t*)((t7) + -0x265c);                           // 0x006ce0d8: lbu $k0, -0x265c($t7)
    *(uint8_t*)((t7) + -0x26bc) = t8;                           // 0x006ce0dc: sb $t8, -0x26bc($t7)
    t0 = *(int8_t*)((t3) + -0x73e);                             // 0x006ce0e0: lb $t0, -0x73e($t3)
    gp = *(int8_t*)((t6) + -0x6dc);                             // 0x006ce0e4: lb $gp, -0x6dc($t6)
    s0 = *(int8_t*)((t6) + -0x17dd);                            // 0x006ce0e8: lb $s0, -0x17dd($t6)
    *(vec128_t*)((s7) + 0x2c1) = t4;                            // 0x006ce0ec: sq $t4, 0x2c1($s7)
    t8 = *(int8_t*)((t2) + -0x7fe);                             // 0x006ce0f0: lb $t8, -0x7fe($t2)
    a0 = *(int8_t*)((t6) + -0x67a);                             // 0x006ce0f4: lb $a0, -0x67a($t6)
    t4 = *(int32_t*)((fp) + 0x5866);                            // 0x006ce0f8: lw $t4, 0x5866($fp)
    /* swr $t8, -0x268c($t7) */                                 // 0x006ce0fc: swr $t8, -0x268c($t7)
    fp = *(int8_t*)((t6) + -0x1bb9);                            // 0x006ce100: lb $fp, -0x1bb9($t6)
    /* swl $t8, -0x2a7f($t7) */                                 // 0x006ce104: swl $t8, -0x2a7f($t7)
    t8 = *(uint8_t*)((t7) + -0x26bc);                           // 0x006ce108: lbu $t8, -0x26bc($t7)
    *(uint8_t*)((t7) + -0x269c) = t8;                           // 0x006ce10c: sb $t8, -0x269c($t7)
    t0 = *(int8_t*)((t3) + -0x73e);                             // 0x006ce110: lb $t0, -0x73e($t3)
    gp = *(int8_t*)((t6) + -0x6dc);                             // 0x006ce114: lb $gp, -0x6dc($t6)
    s0 = *(int8_t*)((t6) + -0x17dd);                            // 0x006ce118: lb $s0, -0x17dd($t6)
    *(vec128_t*)((s7) + 0x2c1) = t4;                            // 0x006ce11c: sq $t4, 0x2c1($s7)
    t8 = *(int8_t*)((t2) + -0x7fe);                             // 0x006ce120: lb $t8, -0x7fe($t2)
    /* pref 4, 0x780($fp) */                                    // 0x006ce124: pref 4, 0x780($fp)
    *(vec128_t*)((s6) + 0x7a0) = t4;                            // 0x006ce128: sq $t4, 0x7a0($s6)
    gp = t5 & 0xf800;                                           // 0x006ce12c: andi $gp, $t5, 0xf800
    /* .word 0x01f8d581 (not an instruction) */                 // 0x006ce130: .word 0x01f8d581
    /* .word 0xc2c47880 (not an instruction) */                 // 0x006ce134: .word 0xc2c47880
    gp = (t5 < -0x800) ? 1 : 0;                                 // 0x006ce138: slti $gp, $t5, -0x800
    lo = t6;                                                    // 0x006ce13c: mtlo $t6
    /* pref 4, -0x780($s6) */                                   // 0x006ce140: pref 4, -0x780($s6)
    gp = t5 + -0x800;                                           // 0x006ce144: addi $gp, $t5, -0x800
    func_006d36a0();  // 6d36a0                                 // 0x006ce148: jal 0x6d36a0
    t8 = *(int8_t*)((t7) + -0x77f);                             // 0x006ce14c: lb $t8, -0x77f($t7)
    gp = *(int8_t*)((t5) + -0x7fd);                             // 0x006ce150: lb $gp, -0x7fd($t5)
    fp = *(int8_t*)((t5) + -0x27ff);                            // 0x006ce154: lb $fp, -0x27ff($t5)
    *(uint8_t*)((t7) + -0x268f) = k0;                           // 0x006ce158: sb $k0, -0x268f($t7)
    fp = *(int8_t*)((t6) + -0x66f);                             // 0x006ce15c: lb $fp, -0x66f($t6)
    t8 = *(int8_t*)((t7) + -0x77f);                             // 0x006ce160: lb $t8, -0x77f($t7)
    t8 = *(int8_t*)((t7) + -0x77f);                             // 0x006ce164: lb $t8, -0x77f($t7)
    fp = *(int8_t*)((t5) + -0x469);                             // 0x006ce168: lb $fp, -0x469($t5)
    fp = *(int8_t*)((t5) + -0x56c);                             // 0x006ce16c: lb $fp, -0x56c($t5)
    fp = t5 + -0x317f;                                          // 0x006ce170: addi $fp, $t5, -0x317f
    fp = *(int8_t*)((t5) + -0x637f);                            // 0x006ce174: lb $fp, -0x637f($t5)
    /* lwl $gp, -0x77d($t5) */                                  // 0x006ce178: lwl $gp, -0x77d($t5)
    sp = *(int8_t*)((t5) + -0x27f);                             // 0x006ce17c: lb $sp, -0x27f($t5)
    s6 = *(int8_t*)((t6) + 0x7882);                             // 0x006ce180: lb $s6, 0x7882($t6)
    fp = *(int8_t*)((t5) + -0x66b);                             // 0x006ce184: lb $fp, -0x66b($t5)
    fp = *(int8_t*)((t5) + -0x637f);                            // 0x006ce188: lb $fp, -0x637f($t5)
    /* lwl $gp, -0x77d($t5) */                                  // 0x006ce18c: lwl $gp, -0x77d($t5)
    t8 = *(uint8_t*)((t7) + -0x222d);                           // 0x006ce190: lbu $t8, -0x222d($t7)
    *(vec128_t*)((s7) + 0x14e1) = t4;                           // 0x006ce194: sq $t4, 0x14e1($s7)
    t8 = *(int8_t*)((t2) + -0x7fd);                             // 0x006ce198: lb $t8, -0x7fd($t2)
    /* pref 4, 0x780($fp) */                                    // 0x006ce19c: pref 4, 0x780($fp)
    *(vec128_t*)((s6) + 0x7a0) = t4;                            // 0x006ce1a0: sq $t4, 0x7a0($s6)
    gp = t5 & 0xf800;                                           // 0x006ce1a4: andi $gp, $t5, 0xf800
    /* .word 0x01f8d581 (not an instruction) */                 // 0x006ce1a8: .word 0x01f8d581
    /* .word 0xc2c47880 (not an instruction) */                 // 0x006ce1ac: .word 0xc2c47880
    gp = (t5 < -0x800) ? 1 : 0;                                 // 0x006ce1b0: slti $gp, $t5, -0x800
    lo = t6;                                                    // 0x006ce1b4: mtlo $t6
    /* pref 4, -0x780($s6) */                                   // 0x006ce1b8: pref 4, -0x780($s6)
    gp = t5 + -0x800;                                           // 0x006ce1bc: addi $gp, $t5, -0x800
    func_006d36a0();  // 6d36a0                                 // 0x006ce1c0: jal 0x6d36a0
    t8 = *(int8_t*)((t7) + -0x77f);                             // 0x006ce1c4: lb $t8, -0x77f($t7)
    gp = *(int8_t*)((t5) + -0x7fd);                             // 0x006ce1c8: lb $gp, -0x7fd($t5)
    fp = *(int8_t*)((t5) + -0x27ff);                            // 0x006ce1cc: lb $fp, -0x27ff($t5)
    ra = *(int8_t*)((a2) + -0x7dd);                             // 0x006ce1d0: lb $ra, -0x7dd($a2)
    *(uint8_t*)((t7) + -0x262f) = t8;                           // 0x006ce1d4: sb $t8, -0x262f($t7)
    fp = *(int8_t*)((t6) + -0x66f);                             // 0x006ce1d8: lb $fp, -0x66f($t6)
    t8 = *(int8_t*)((t7) + -0x77f);                             // 0x006ce1dc: lb $t8, -0x77f($t7)
    t8 = *(int8_t*)((t7) + -0x77f);                             // 0x006ce1e0: lb $t8, -0x77f($t7)
    fp = *(int8_t*)((t5) + -0x469);                             // 0x006ce1e4: lb $fp, -0x469($t5)
    fp = *(int8_t*)((t5) + -0x56c);                             // 0x006ce1e8: lb $fp, -0x56c($t5)
    fp = t5 + -0x317f;                                          // 0x006ce1ec: addi $fp, $t5, -0x317f
    fp = *(int8_t*)((t5) + -0x637f);                            // 0x006ce1f0: lb $fp, -0x637f($t5)
    /* lwl $gp, -0x77d($t5) */                                  // 0x006ce1f4: lwl $gp, -0x77d($t5)
    sp = *(int8_t*)((t5) + -0x27f);                             // 0x006ce1f8: lb $sp, -0x27f($t5)
    s6 = *(int8_t*)((t6) + 0x7882);                             // 0x006ce1fc: lb $s6, 0x7882($t6)
    fp = *(int8_t*)((t5) + -0x66b);                             // 0x006ce200: lb $fp, -0x66b($t5)
    fp = *(int8_t*)((t5) + -0x637f);                            // 0x006ce204: lb $fp, -0x637f($t5)
    /* lwl $gp, -0x77d($t5) */                                  // 0x006ce208: lwl $gp, -0x77d($t5)
    t8 = *(uint8_t*)((t7) + -0x222d);                           // 0x006ce20c: lbu $t8, -0x222d($t7)
    *(vec128_t*)((s7) + 0x13e1) = t4;                           // 0x006ce210: sq $t4, 0x13e1($s7)
    t8 = *(int8_t*)((t2) + -0x7fd);                             // 0x006ce214: lb $t8, -0x7fd($t2)
    /* pref 4, 0x780($fp) */                                    // 0x006ce218: pref 4, 0x780($fp)
    *(vec128_t*)((s6) + 0x7a0) = t4;                            // 0x006ce21c: sq $t4, 0x7a0($s6)
    gp = t5 & 0xf800;                                           // 0x006ce220: andi $gp, $t5, 0xf800
    /* .word 0x01f8d581 (not an instruction) */                 // 0x006ce224: .word 0x01f8d581
    /* .word 0xc2c47880 (not an instruction) */                 // 0x006ce228: .word 0xc2c47880
    gp = (t5 < -0x800) ? 1 : 0;                                 // 0x006ce22c: slti $gp, $t5, -0x800
    lo = t6;                                                    // 0x006ce230: mtlo $t6
    /* pref 4, -0x780($s6) */                                   // 0x006ce234: pref 4, -0x780($s6)
    gp = t5 + -0x800;                                           // 0x006ce238: addi $gp, $t5, -0x800
    t8 = *(int8_t*)((t7) + -0x77f);                             // 0x006ce23c: lb $t8, -0x77f($t7)
    func_006d36a0();  // 6d36a0                                 // 0x006ce240: jal 0x6d36a0
    t8 = *(int8_t*)((t7) + -0x77f);                             // 0x006ce244: lb $t8, -0x77f($t7)
    gp = *(int8_t*)((t5) + -0x7fd);                             // 0x006ce248: lb $gp, -0x7fd($t5)
    fp = *(int8_t*)((t5) + -0x27ff);                            // 0x006ce24c: lb $fp, -0x27ff($t5)
    *(uint8_t*)((t7) + -0x264f) = k0;                           // 0x006ce250: sb $k0, -0x264f($t7)
    fp = *(int8_t*)((t6) + -0x66f);                             // 0x006ce254: lb $fp, -0x66f($t6)
    t8 = *(int8_t*)((t7) + -0x77f);                             // 0x006ce258: lb $t8, -0x77f($t7)
    t8 = *(int8_t*)((t7) + -0x77f);                             // 0x006ce25c: lb $t8, -0x77f($t7)
    fp = *(int8_t*)((t5) + -0x469);                             // 0x006ce260: lb $fp, -0x469($t5)
    fp = *(int8_t*)((t5) + -0x56c);                             // 0x006ce264: lb $fp, -0x56c($t5)
    fp = t5 + -0x317f;                                          // 0x006ce268: addi $fp, $t5, -0x317f
    fp = *(int8_t*)((t5) + -0x637f);                            // 0x006ce26c: lb $fp, -0x637f($t5)
    /* lwl $gp, -0x77d($t5) */                                  // 0x006ce270: lwl $gp, -0x77d($t5)
    sp = *(int8_t*)((t5) + -0x27f);                             // 0x006ce274: lb $sp, -0x27f($t5)
    s6 = *(int8_t*)((t6) + -0x277e);                            // 0x006ce278: lb $s6, -0x277e($t6)
    fp = *(int8_t*)((t5) + -0x66b);                             // 0x006ce27c: lb $fp, -0x66b($t5)
    fp = *(int8_t*)((t5) + -0x637f);                            // 0x006ce280: lb $fp, -0x637f($t5)
    /* lwl $gp, -0x77d($t5) */                                  // 0x006ce284: lwl $gp, -0x77d($t5)
    t8 = *(uint8_t*)((t7) + -0x222d);                           // 0x006ce288: lbu $t8, -0x222d($t7)
    *(vec128_t*)((s7) + 0x14e1) = t4;                           // 0x006ce28c: sq $t4, 0x14e1($s7)
    t8 = *(int8_t*)((t2) + -0x7fd);                             // 0x006ce290: lb $t8, -0x7fd($t2)
    a0 = *(int8_t*)((t6) + -0x670);                             // 0x006ce294: lb $a0, -0x670($t6)
    t6 = *(int32_t*)((fp) + 0x68b0);                            // 0x006ce298: lw $t6, 0x68b0($fp)
    return func_07eb66d0();  // Tail call                       // 0x006ce29c: j 0x7eb66d0
    a0 = *(int8_t*)((t6) + -0x67c);                             // 0x006ce2a0: lb $a0, -0x67c($t6)
    t4 = *(int32_t*)((fp) + 0x5824);                            // 0x006ce2a4: lw $t4, 0x5824($fp)
    /* swl $t8, -0x26cc($t7) */                                 // 0x006ce2a8: swl $t8, -0x26cc($t7)
    a0 = *(int8_t*)((t6) + -0x679);                             // 0x006ce2ac: lb $a0, -0x679($t6)
    t4 = *(int32_t*)((fp) + 0x4847);                            // 0x006ce2b0: lw $t4, 0x4847($fp)
    /* sdl $t8, -0x26ac($t7) */                                 // 0x006ce2b4: sdl $t8, -0x26ac($t7)
    func_006d6950();  // 6d6950                                 // 0x006ce2b8: jal 0x6d6950
    *(uint8_t*)((t7) + -0x2a5f) = k0;                           // 0x006ce2bc: sb $k0, -0x2a5f($t7)
    /* .word 0x01f8d5c1 (not an instruction) */                 // 0x006ce2c0: .word 0x01f8d5c1
    t6 = *(int8_t*)((a3) + -0x487f);                            // 0x006ce2c4: lb $t6, -0x487f($a3)
    k0 = *(uint8_t*)((t7) + -0x2a7f);                           // 0x006ce2c8: lbu $k0, -0x2a7f($t7)
    /* pref 4, 0x780($fp) */                                    // 0x006ce2cc: pref 4, 0x780($fp)
    *(vec128_t*)((s6) + 0x7a0) = t4;                            // 0x006ce2d0: sq $t4, 0x7a0($s6)
    gp = t5 & 0xf800;                                           // 0x006ce2d4: andi $gp, $t5, 0xf800
    /* .word 0x01f8d581 (not an instruction) */                 // 0x006ce2d8: .word 0x01f8d581
    /* .word 0xc2c47880 (not an instruction) */                 // 0x006ce2dc: .word 0xc2c47880
    gp = (t5 < -0x800) ? 1 : 0;                                 // 0x006ce2e0: slti $gp, $t5, -0x800
    lo = t6;                                                    // 0x006ce2e4: mtlo $t6
    /* pref 4, -0x780($s6) */                                   // 0x006ce2e8: pref 4, -0x780($s6)
    gp = t5 + -0x800;                                           // 0x006ce2ec: addi $gp, $t5, -0x800
    func_006d36a0();  // 6d36a0                                 // 0x006ce2f0: jal 0x6d36a0
    t8 = *(int8_t*)((t7) + -0x77f);                             // 0x006ce2f4: lb $t8, -0x77f($t7)
    gp = *(int8_t*)((t5) + -0x7fd);                             // 0x006ce2f8: lb $gp, -0x7fd($t5)
    fp = *(int8_t*)((t5) + -0x27ff);                            // 0x006ce2fc: lb $fp, -0x27ff($t5)
    *(uint8_t*)((t7) + -0x264f) = k0;                           // 0x006ce300: sb $k0, -0x264f($t7)
    fp = *(int8_t*)((t6) + -0x66f);                             // 0x006ce304: lb $fp, -0x66f($t6)
    t8 = *(int8_t*)((t7) + -0x77f);                             // 0x006ce308: lb $t8, -0x77f($t7)
    t8 = *(int8_t*)((t7) + -0x77f);                             // 0x006ce30c: lb $t8, -0x77f($t7)
    fp = *(int8_t*)((t5) + -0x469);                             // 0x006ce310: lb $fp, -0x469($t5)
    fp = *(int8_t*)((t5) + -0x56c);                             // 0x006ce314: lb $fp, -0x56c($t5)
    fp = t5 + -0x317f;                                          // 0x006ce318: addi $fp, $t5, -0x317f
    fp = *(int8_t*)((t5) + -0x637f);                            // 0x006ce31c: lb $fp, -0x637f($t5)
    /* lwl $gp, -0x77d($t5) */                                  // 0x006ce320: lwl $gp, -0x77d($t5)
    sp = *(int8_t*)((t5) + -0x27f);                             // 0x006ce324: lb $sp, -0x27f($t5)
    s6 = *(int8_t*)((t6) + -0x177e);                            // 0x006ce328: lb $s6, -0x177e($t6)
    fp = *(int8_t*)((t5) + -0x66b);                             // 0x006ce32c: lb $fp, -0x66b($t5)
    fp = *(int8_t*)((t5) + -0x637f);                            // 0x006ce330: lb $fp, -0x637f($t5)
    /* lwl $gp, -0x77d($t5) */                                  // 0x006ce334: lwl $gp, -0x77d($t5)
    t8 = *(uint8_t*)((t7) + -0x222d);                           // 0x006ce338: lbu $t8, -0x222d($t7)
    *(vec128_t*)((s7) + 0x14e1) = t4;                           // 0x006ce33c: sq $t4, 0x14e1($s7)
    t8 = *(int8_t*)((t2) + -0x7fd);                             // 0x006ce340: lb $t8, -0x7fd($t2)
    /* pref 4, 0x780($fp) */                                    // 0x006ce344: pref 4, 0x780($fp)
    *(vec128_t*)((s6) + 0x7a0) = t4;                            // 0x006ce348: sq $t4, 0x7a0($s6)
    gp = t5 & 0xf800;                                           // 0x006ce34c: andi $gp, $t5, 0xf800
    a0 = *(int8_t*)((t6) + -0x670);                             // 0x006ce350: lb $a0, -0x670($t6)
    t6 = *(int32_t*)((fp) + 0x58b0);                            // 0x006ce354: lw $t6, 0x58b0($fp)
    return func_07eb66d0();  // Tail call                       // 0x006ce358: j 0x7eb66d0
    /* .word 0xc2c47880 (not an instruction) */                 // 0x006ce35c: .word 0xc2c47880
    gp = (t5 < -0x800) ? 1 : 0;                                 // 0x006ce360: slti $gp, $t5, -0x800
    /* .word 0x01f8d581 (not an instruction) */                 // 0x006ce364: .word 0x01f8d581
    /* pref 4, -0x780($s6) */                                   // 0x006ce368: pref 4, -0x780($s6)
    gp = t5 + -0x800;                                           // 0x006ce36c: addi $gp, $t5, -0x800
    lo = t6;                                                    // 0x006ce370: mtlo $t6
    t8 = *(int8_t*)((t7) + -0x77f);                             // 0x006ce374: lb $t8, -0x77f($t7)
    func_006d36a0();  // 6d36a0                                 // 0x006ce378: jal 0x6d36a0
    t8 = *(int8_t*)((t7) + -0x77f);                             // 0x006ce37c: lb $t8, -0x77f($t7)
    gp = *(int8_t*)((t5) + -0x7fd);                             // 0x006ce380: lb $gp, -0x7fd($t5)
    fp = *(int8_t*)((t5) + -0x27ff);                            // 0x006ce384: lb $fp, -0x27ff($t5)
    *(uint8_t*)((t7) + -0x264f) = k0;                           // 0x006ce388: sb $k0, -0x264f($t7)
    fp = *(int8_t*)((t6) + -0x66f);                             // 0x006ce38c: lb $fp, -0x66f($t6)
    t8 = *(int8_t*)((t7) + -0x77f);                             // 0x006ce390: lb $t8, -0x77f($t7)
    t8 = *(int8_t*)((t7) + -0x77f);                             // 0x006ce394: lb $t8, -0x77f($t7)
    fp = *(int8_t*)((t5) + -0x469);                             // 0x006ce398: lb $fp, -0x469($t5)
    fp = *(int8_t*)((t5) + -0x56c);                             // 0x006ce39c: lb $fp, -0x56c($t5)
    fp = t5 + -0x317f;                                          // 0x006ce3a0: addi $fp, $t5, -0x317f
    fp = *(int8_t*)((t5) + -0x637f);                            // 0x006ce3a4: lb $fp, -0x637f($t5)
    /* lwl $gp, -0x77d($t5) */                                  // 0x006ce3a8: lwl $gp, -0x77d($t5)
    sp = *(int8_t*)((t5) + -0x27f);                             // 0x006ce3ac: lb $sp, -0x27f($t5)
    s6 = *(int8_t*)((t6) + -0x177e);                            // 0x006ce3b0: lb $s6, -0x177e($t6)
    fp = *(int8_t*)((t5) + -0x66b);                             // 0x006ce3b4: lb $fp, -0x66b($t5)
    fp = *(int8_t*)((t5) + -0x637f);                            // 0x006ce3b8: lb $fp, -0x637f($t5)
    /* lwl $gp, -0x77d($t5) */                                  // 0x006ce3bc: lwl $gp, -0x77d($t5)
    t8 = *(uint8_t*)((t7) + -0x222d);                           // 0x006ce3c0: lbu $t8, -0x222d($t7)
    *(vec128_t*)((s7) + 0x14e1) = t4;                           // 0x006ce3c4: sq $t4, 0x14e1($s7)
    t8 = *(int8_t*)((t2) + -0x7fd);                             // 0x006ce3c8: lb $t8, -0x7fd($t2)
    s6 = *(int8_t*)((t3) + 0x4c42);                             // 0x006ce3cc: lb $s6, 0x4c42($t3)
    gp = *(int8_t*)((t6) + -0x67d);                             // 0x006ce3d0: lb $gp, -0x67d($t6)
    k0 = *(int8_t*)((t2) + 0x7443);                             // 0x006ce3d4: lb $k0, 0x7443($t2)
    s6 = *(int8_t*)((t2) + -0x3be);                             // 0x006ce3d8: lb $s6, -0x3be($t2)
    s6 = *(int8_t*)((t2) + -0xfbf);                             // 0x006ce3dc: lb $s6, -0xfbf($t2)
    goto label_0x6ce410;                                        // 0x006ce3e0: b 0x6ce410
    /* nop */                                                   // 0x006ce3e4: nop 
    s6 = t6 + s1;                                               // 0x006ce3e8: add $s6, $t6, $s1
    s4 = *(int32_t*)((fp) + -0x3da3);                           // 0x006ce3ec: lw $s4, -0x3da3($fp)
    func_011edc9c();  // 11edc9c                                // 0x006ce3f0: jal 0x11edc9c
    s6 = *(int32_t*)((t6) + 0x2fad);                            // 0x006ce3f4: lw $s6, 0x2fad($t6)
    t6 = *(int64_t*)((s1) + 0x4027);                            // 0x006ce3f8: ld $t6, 0x4027($s1)
    *(uint64_t*)((t0) + -0x6486) = ra;                          // 0x006ce3fc: sd $ra, -0x6486($t0)
    if (t2 <= 0) { t0 = s0 + 0x6a25; goto label_0x6e693c; }     // 0x006ce400: blezl $t2, 0x6e693c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ce404: addi $t0, $s0, 0x6a25
    if (t2 <= 0) { goto label_0x6e6d54; }                       // 0x006ce408: blezl $t2, 0x6e6d54
    /* (delay slot executed only when the branch above is taken) */  // 0x006ce40c: nop 
label_0x6ce410:
    v0 = 0x6d << 16;                                            // 0x006ce410: lui $v0, 0x6d
    v0 = 0x006ce400;  // v0 + -0x1c00                           // 0x006ce414: addiu $v0, $v0, -0x1c00
    a0 = 0x6d << 16;                                            // 0x006ce418: lui $a0, 0x6d
    a0 = 0x006ce3e0;  // a0 + -0x1c20                           // 0x006ce41c: addiu $a0, $a0, -0x1c20
    a3 = g_006ce404;  // Global at 0x006ce404                   // 0x006ce420: lw $a3, 4($v0)
    a1 = g_006ce408;  // Global at 0x006ce408                   // 0x006ce424: lw $a1, 8($v0)
    func_006d80a8();  // 6d80a8                                 // 0x006ce428: jal 0x6d80a8
    a2 = g_006ce400;  // Global at 0x006ce400                   // 0x006ce42c: lw $a2, 0($v0)
label_0x6ce430:
    v0 = 1 << 16;                                               // 0x006ce430: lui $v0, 1
    v0 = v0 + s5;                                               // 0x006ce434: addu $v0, $v0, $s5
    v0 = *(int32_t*)((v0) + 0xe8c);                             // 0x006ce438: lw $v0, 0xe8c($v0)
    v1 = 1 << 16;                                               // 0x006ce43c: lui $v1, 1
    v1 = v1 + s5;                                               // 0x006ce440: addu $v1, $v1, $s5
    v1 = *(int32_t*)((v1) + 0xe88);                             // 0x006ce444: lw $v1, 0xe88($v1)
    v0 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x006ce448: sltu $v0, $v1, $v0
    if (v0 == 0) { v1 = *(uint8_t*)(s6); goto label_0x6ce4e0; } // 0x006ce44c: beqzl $v0, 0x6ce4e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ce450: lbu $v1, 0($s6)
    v0 = s5 + v1;                                               // 0x006ce454: addu $v0, $s5, $v1
    s0 = v1;                                                    // 0x006ce458: move $s0, $v1
    s3 = v0 + 0xe88;                                            // 0x006ce45c: addiu $s3, $v0, 0xe88
    v1 = *(int32_t*)((sp) + 0x1f4);                             // 0x006ce460: lw $v1, 0x1f4($sp)
    /* nop */                                                   // 0x006ce464: nop 
label_0x6ce468:
    v0 = *(uint8_t*)(s3);                                       // 0x006ce468: lbu $v0, 0($s3)
    a1 = *(int32_t*)((sp) + 0x1f8);                             // 0x006ce46c: lw $a1, 0x1f8($sp)
    v1 = v1 + -1;                                               // 0x006ce470: addiu $v1, $v1, -1
    *(uint32_t*)((sp) + 0x1f4) = v1;                            // 0x006ce474: sw $v1, 0x1f4($sp)
    *(uint8_t*)(a1) = v0;                                       // 0x006ce478: sb $v0, 0($a1)
    a1 = a1 + 1;                                                // 0x006ce47c: addiu $a1, $a1, 1
    *(uint32_t*)((sp) + 0x1f8) = a1;                            // 0x006ce480: sw $a1, 0x1f8($sp)
    v0 = 1 << 16;                                               // 0x006ce484: lui $v0, 1
    v0 = v0 + s5;                                               // 0x006ce488: addu $v0, $v0, $s5
    v0 = *(int32_t*)((v0) + 0xe88);                             // 0x006ce48c: lw $v0, 0xe88($v0)
    v0 = v0 + 1;                                                // 0x006ce490: addiu $v0, $v0, 1
    at = 1 << 16;                                               // 0x006ce494: lui $at, 1
    at = at + s5;                                               // 0x006ce498: addu $at, $at, $s5
    *(uint32_t*)((at) + 0xe88) = v0;                            // 0x006ce49c: sw $v0, 0xe88($at)
    if (v1 == 0) goto label_0x6ce7f4;                           // 0x006ce4a0: beqz $v1, 0x6ce7f4
    s3 = s3 + 1;                                                // 0x006ce4a4: addiu $s3, $s3, 1
    v0 = 1 << 16;                                               // 0x006ce4a8: lui $v0, 1
    v0 = v0 + s5;                                               // 0x006ce4ac: addu $v0, $v0, $s5
    v0 = *(int32_t*)((v0) + 0xe8c);                             // 0x006ce4b0: lw $v0, 0xe8c($v0)
    s0 = s0 + 1;                                                // 0x006ce4b4: addiu $s0, $s0, 1
    v0 = ((unsigned)s0 < (unsigned)v0) ? 1 : 0;                 // 0x006ce4b8: sltu $v0, $s0, $v0
    if (v0 != 0) goto label_0x6ce468;                           // 0x006ce4bc: bnez $v0, 0x6ce468
    v1 = *(int32_t*)((sp) + 0x1f4);                             // 0x006ce4c0: lw $v1, 0x1f4($sp)
    at = 1 << 16;                                               // 0x006ce4c4: lui $at, 1
    at = at + s5;                                               // 0x006ce4c8: addu $at, $at, $s5
    *(uint32_t*)((at) + 0xe88) = 0;                             // 0x006ce4cc: sw $zero, 0xe88($at)
    at = 1 << 16;                                               // 0x006ce4d0: lui $at, 1
    at = at + s5;                                               // 0x006ce4d4: addu $at, $at, $s5
    *(uint32_t*)((at) + 0xe8c) = 0;                             // 0x006ce4d8: sw $zero, 0xe8c($at)
    v1 = *(uint8_t*)(s6);                                       // 0x006ce4dc: lbu $v1, 0($s6)
label_0x6ce4e0:
    v0 = 1;                                                     // 0x006ce4e0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6ce548;                          // 0x006ce4e4: bne $v1, $v0, 0x6ce548
    /* nop */                                                   // 0x006ce4e8: nop 
    v0 = *(int32_t*)((s6) + 4);                                 // 0x006ce4ec: lw $v0, 4($s6)
    if (v0 != 0) goto label_0x6ce548;                           // 0x006ce4f0: bnez $v0, 0x6ce548
    /* nop */                                                   // 0x006ce4f4: nop 
    v0 = 1 << 16;                                               // 0x006ce4f8: lui $v0, 1
    v0 = v0 + s5;                                               // 0x006ce4fc: addu $v0, $v0, $s5
    v0 = *(int32_t*)((v0) + 0xe8c);                             // 0x006ce500: lw $v0, 0xe8c($v0)
    if (v0 != 0) goto label_0x6ce548;                           // 0x006ce504: bnez $v0, 0x6ce548
    a0 = 0;                                                     // 0x006ce508: move $a0, $zero
    /* nop */                                                   // 0x006ce50c: nop 
label_0x6ce510:
    v1 = s6 + a0;                                               // 0x006ce510: addu $v1, $s6, $a0
    a0 = a0 + 1;                                                // 0x006ce514: addiu $a0, $a0, 1
    v0 = ((unsigned)a0 < (unsigned)4) ? 1 : 0;                  // 0x006ce518: sltiu $v0, $a0, 4
    /* nop */                                                   // 0x006ce51c: nop 
    /* nop */                                                   // 0x006ce520: nop 
    if (v0 != 0) goto label_0x6ce510;                           // 0x006ce524: bnez $v0, 0x6ce510
    *(uint8_t*)(v1) = 0;                                        // 0x006ce528: sb $zero, 0($v1)
    v0 = *(int32_t*)((s5) + 0xfc);                              // 0x006ce52c: lw $v0, 0xfc($s5)
    v0 = v0 + 1;                                                // 0x006ce530: addiu $v0, $v0, 1
    v1 = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x006ce534: sltiu $v1, $v0, 6
    if (v1 != 0) goto label_0x6ce7e8;                           // 0x006ce538: bnez $v1, 0x6ce7e8
    *(uint32_t*)((s5) + 0xfc) = v0;                             // 0x006ce53c: sw $v0, 0xfc($s5)
    goto label_0x6ce804;                                        // 0x006ce540: b 0x6ce804
    v0 = -0x12b;                                                // 0x006ce544: addiu $v0, $zero, -0x12b
label_0x6ce548:
    v1 = 0x6d << 16;                                            // 0x006ce548: lui $v1, 0x6d
    v1 = 0x006ce594;  // v1 + -0x1a6c                           // 0x006ce54c: addiu $v1, $v1, -0x1a6c
    v0 = g_006ce594;  // Global at 0x006ce594                   // 0x006ce550: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6ce574;                           // 0x006ce554: bnez $v0, 0x6ce574
    /* nop */                                                   // 0x006ce558: nop 
    a0 = 0x6d << 16;                                            // 0x006ce55c: lui $a0, 0x6d
    a0 = 0x006ce5a8;  // a0 + -0x1a58                           // 0x006ce560: addiu $a0, $a0, -0x1a58
    a3 = g_006ce59c;  // Global at 0x006ce59c                   // 0x006ce564: lw $a3, 8($v1)
    a1 = g_006ce5a0;  // Global at 0x006ce5a0                   // 0x006ce568: lw $a1, 0xc($v1)
    func_006d80a8();  // 6d80a8                                 // 0x006ce56c: jal 0x6d80a8
    a2 = g_006ce598;  // Global at 0x006ce598                   // 0x006ce570: lw $a2, 4($v1)
label_0x6ce574:
    goto label_0x6ce5a8;                                        // 0x006ce574: b 0x6ce5a8
    /* nop */                                                   // 0x006ce578: nop 
    func_008a6c54();  // 8a6c54                                 // 0x006ce57c: jal 0x8a6c54
    s6 = t7 + t2;                                               // 0x006ce580: add $s6, $t7, $t2
    a0 = sp + t4;                                               // 0x006ce584: add $a0, $sp, $t4
    *(uint8_t*)((t5) + -0x6c9f) = s7;                           // 0x006ce588: sb $s7, -0x6c9f($t5)
    fp = *(int16_t*)((t9) + -0x1af5);                           // 0x006ce58c: lh $fp, -0x1af5($t9)
    func_02e05638();  // 2e05638                                // 0x006ce590: jal 0x2e05638
    /* nop */                                                   // 0x006ce594: nop 
    t4 = *(int32_t*)((s5) + -0x4e7a);                           // 0x006ce598: lw $t4, -0x4e7a($s5)
    t0 = s0 + 0x6ab8;                                           // 0x006ce59c: addi $t0, $s0, 0x6ab8
    t4 = *(int32_t*)((s5) + -0x4f8a);                           // 0x006ce5a0: lw $t4, -0x4f8a($s5)
    /* nop */                                                   // 0x006ce5a4: nop 
label_0x6ce5a8:
    a3 = *(uint16_t*)((v1) + -0x71c7);                          // 0x006ce5a8: lhu $a3, -0x71c7($v1)
    s7 = *(uint16_t*)((t4) + -0x70a1);                          // 0x006ce5ac: lhu $s7, -0x70a1($t4)
    t0 = *(int16_t*)((v0) + 0x99);                              // 0x006ce5b0: lh $t0, 0x99($v0)
    s3 = *(uint16_t*)((v1) + 0x10bc);                           // 0x006ce5b4: lhu $s3, 0x10bc($v1)
    v1 = *(uint16_t*)((v1) + 0xfc);                             // 0x006ce5b8: lhu $v1, 0xfc($v1)
    k1 = *(uint16_t*)((t4) + -0x70a8);                          // 0x006ce5bc: lhu $k1, -0x70a8($t4)
    func_006ce840();  // 6ce840                                 // 0x006ce5c0: jal 0x6ce840
    /* cache 0xe, 0x9c($v0) */                                  // 0x006ce5c4: cache 0xe, 0x9c($v0)
    s7 = *(uint16_t*)((t4) + -0x70a7);                          // 0x006ce5c8: lhu $s7, -0x70a7($t4)
    if (v0 != t6) goto label_0x6ce8c0;                          // 0x006ce5cc: bne $v0, $t6, 0x6ce8c0
    t7 = *(uint16_t*)((a3) + 0x144c);                           // 0x006ce5d0: lhu $t7, 0x144c($a3)
    t6 = *(int16_t*)((v0) + 0x2fc);                             // 0x006ce5d4: lh $t6, 0x2fc($v0)
    a3 = *(uint16_t*)((v1) + -0x71c2);                          // 0x006ce5d8: lhu $a3, -0x71c2($v1)
    k1 = *(uint16_t*)((t4) + -0x70a1);                          // 0x006ce5dc: lhu $k1, -0x70a1($t4)
    /* lh to $zero (prefetch) */                                // 0x006ce5e0: lh $zero, 0xac($v0)
    s7 = *(uint16_t*)((t4) + -0x50a4);                          // 0x006ce5e4: lhu $s7, -0x50a4($t4)
    v0 = *(int32_t*)((v0) + 0x8c);                              // 0x006ce5e8: lw $v0, 0x8c($v0)
    a3 = *(uint16_t*)((v1) + -0x51c2);                          // 0x006ce5ec: lhu $a3, -0x51c2($v1)
    t2 = *(uint16_t*)0x10fc;                                    // 0x006ce5f0: lhu $t2, 0x10fc($zero)
    k1 = *(uint16_t*)((t4) + -0x50a1);                          // 0x006ce5f4: lhu $k1, -0x50a1($t4)
    func_006ce840();  // 6ce840                                 // 0x006ce5f8: jal 0x6ce840
    k1 = *(uint16_t*)((t4) + -0x70a8);                          // 0x006ce5fc: lhu $k1, -0x70a8($t4)
    if (v0 != t6) goto label_0x6ce8f4;                          // 0x006ce600: bne $v0, $t6, 0x6ce8f4
    a3 = *(uint16_t*)((v1) + -0x71c2);                          // 0x006ce604: lhu $a3, -0x71c2($v1)
    sp = *(uint16_t*)0x14ac;                                    // 0x006ce608: lhu $sp, 0x14ac($zero)
    t6 = *(int16_t*)((v0) + 0x2fc);                             // 0x006ce60c: lh $t6, 0x2fc($v0)
    s7 = *(uint16_t*)((t4) + -0x70a1);                          // 0x006ce610: lhu $s7, -0x70a1($t4)
    /* sdr $t6, 0x35c($v0) */                                   // 0x006ce614: sdr $t6, 0x35c($v0)
    a3 = *(uint16_t*)((v1) + -0x51c4);                          // 0x006ce618: lhu $a3, -0x51c4($v1)
    v1 = *(uint16_t*)((a3) + 0x24f9);                           // 0x006ce61c: lhu $v1, 0x24f9($a3)
    /* lw to $zero (prefetch) */                                // 0x006ce620: lw $zero, 0x8c($v0)
    s7 = *(uint16_t*)((t4) + -0x50a1);                          // 0x006ce624: lhu $s7, -0x50a1($t4)
    k1 = *(uint16_t*)((t4) + -0x70a1);                          // 0x006ce628: lhu $k1, -0x70a1($t4)
    v0 = *(uint16_t*)((v1) + 0x3cfe);                           // 0x006ce62c: lhu $v0, 0x3cfe($v1)
    v0 = *(int16_t*)((v0) + 0xa9);                              // 0x006ce630: lh $v0, 0xa9($v0)
    /* lwr $a3, -0x7342($t9) */                                 // 0x006ce634: lwr $a3, -0x7342($t9)
    v0 = *(int32_t*)((v0) + 0x8c);                              // 0x006ce638: lw $v0, 0x8c($v0)
    /* ldr $t2, 0xbc($v1) */                                    // 0x006ce63c: ldr $t2, 0xbc($v1)
    k1 = *(uint16_t*)((t4) + -0x50a1);                          // 0x006ce640: lhu $k1, -0x50a1($t4)
    if (v0 != t6) goto label_0x6ce938;                          // 0x006ce644: bne $v0, $t6, 0x6ce938
    v1 = *(uint16_t*)((a3) + 0x24fe);                           // 0x006ce648: lhu $v1, 0x24fe($a3)
    t7 = *(uint16_t*)0x16fe;                                    // 0x006ce64c: lhu $t7, 0x16fe($zero)
    if (v0 != 0x2fc) trap();                                    // 0x006ce650: tnei $v0, 0x2fc
    v1 = *(uint16_t*)((a3) + 0x274d);                           // 0x006ce654: lhu $v1, 0x274d($a3)
    v1 = *(uint16_t*)((a1) + -0x71c7);                          // 0x006ce658: lhu $v1, -0x71c7($a1)
    /* sdr $t6, 0x35c($v0) */                                   // 0x006ce65c: sdr $t6, 0x35c($v0)
    v1 = *(uint16_t*)((t4) + 0x275a);                           // 0x006ce660: lhu $v1, 0x275a($t4)
    func_006d5cd8();  // 6d5cd8                                 // 0x006ce664: jal 0x6d5cd8
    *(uint32_t*)((v0) + 0x2dc) = t6;                            // 0x006ce668: sw $t6, 0x2dc($v0)
    if (v0 != t6) goto label_0x6ce960;                          // 0x006ce66c: bne $v0, $t6, 0x6ce960
    a3 = *(uint16_t*)0x56fc;                                    // 0x006ce670: lhu $a3, 0x56fc($zero)
    t6 = *(int16_t*)((v0) + 0x2fc);                             // 0x006ce674: lh $t6, 0x2fc($v0)
    a1 = 0x6e << 16;                                            // 0x006ce678: lui $a1, 0x6e
    s7 = *(uint16_t*)((a3) + 0x2758);                           // 0x006ce67c: lhu $s7, 0x2758($a3)
    a1 = 0x006e07b0;  // a1 + 0x7b0                             // 0x006ce680: addiu $a1, $a1, 0x7b0
    func_00107a20();  // 107a20                                 // 0x006ce684: jal 0x107a20
    s3 = *(uint16_t*)((v1) + 0x24fa);                           // 0x006ce688: lhu $s3, 0x24fa($v1)
    ra = *(uint16_t*)((at) + 0x14bc);                           // 0x006ce68c: lhu $ra, 0x14bc($at)
    /* .word 0x4c4424ec (not an instruction) */                 // 0x006ce690: .word 0x4c4424ec
    t6 = *(uint16_t*)((a3) + 0x262c);                           // 0x006ce694: lhu $t6, 0x262c($a3)
    v0 = *(uint16_t*)((v1) + 0x3cf9);                           // 0x006ce698: lhu $v0, 0x3cf9($v1)
    /* cache 2, 0x49($v0) */                                    // 0x006ce69c: cache 2, 0x49($v0)
    /* lwr $v1, -0x73a7($t9) */                                 // 0x006ce6a0: lwr $v1, -0x73a7($t9)
    a3 = *(uint16_t*)((a2) + -0x71c5);                          // 0x006ce6a4: lhu $a3, -0x71c5($a2)
    *(uint16_t*)((v0) + 0x2fc) = t6;                            // 0x006ce6a8: sh $t6, 0x2fc($v0)
    v0 = *(uint16_t*)((v1) + 0x3cf8);                           // 0x006ce6ac: lhu $v0, 0x3cf8($v1)
    /* lwr $v1, 0x3478($k1) */                                  // 0x006ce6b0: lwr $v1, 0x3478($k1)
    /* sdr $v0, 0x69($v0) */                                    // 0x006ce6b4: sdr $v0, 0x69($v0)
    func_006d55f0();  // 6d55f0                                 // 0x006ce6b8: jal 0x6d55f0
    a3 = *(uint16_t*)((v1) + 0x24f4);                           // 0x006ce6bc: lhu $a3, 0x24f4($v1)
    /* sdr $t6, 0x2fc($v0) */                                   // 0x006ce6c0: sdr $t6, 0x2fc($v0)
    /* cache 0xe, 0x2dc($v0) */                                 // 0x006ce6c4: cache 0xe, 0x2dc($v0)
    func_00107a20();  // 107a20                                 // 0x006ce6c8: jal 0x107a20
    s7 = *(uint16_t*)((v1) + 0x24fa);                           // 0x006ce6cc: lhu $s7, 0x24fa($v1)
    t0 = *(uint16_t*)((at) + 0x54bc);                           // 0x006ce6d0: lhu $t0, 0x54bc($at)
    /* .word 0x4c4524ec (not an instruction) */                 // 0x006ce6d4: .word 0x4c4524ec
    v0 = *(uint16_t*)((v1) + 0x3cf8);                           // 0x006ce6d8: lhu $v0, 0x3cf8($v1)
    /* sdr $v0, 0x69($v0) */                                    // 0x006ce6dc: sdr $v0, 0x69($v0)
    /* lwr $s7, -0x7388($s5) */                                 // 0x006ce6e0: lwr $s7, -0x7388($s5)
    v0 = *(uint16_t*)((v1) + 0x3cfd);                           // 0x006ce6e4: lhu $v0, 0x3cfd($v1)
    v0 = *(uint32_t*)((v0) + 0xc9);                             // 0x006ce6e8: lwu $v0, 0xc9($v0)
    t2 = *(uint16_t*)((v1) + 0x107c);                           // 0x006ce6ec: lhu $t2, 0x107c($v1)
    /* lwr $v1, -0x5324($t9) */                                 // 0x006ce6f0: lwr $v1, -0x5324($t9)
    func_006d6720();  // 6d6720                                 // 0x006ce6f4: jal 0x6d6720
    v1 = *(uint16_t*)((v1) + 0xfc);                             // 0x006ce6f8: lhu $v1, 0xfc($v1)
    if (v0 != t6) goto label_0x6ce9f0;                          // 0x006ce6fc: bne $v0, $t6, 0x6ce9f0
    v1 = *(uint16_t*)((at) + 0x16fc);                           // 0x006ce700: lhu $v1, 0x16fc($at)
    t6 = *(int16_t*)((v0) + 0x2fc);                             // 0x006ce704: lh $t6, 0x2fc($v0)
    v0 = *(uint16_t*)((v1) + 0x3cfd);                           // 0x006ce708: lhu $v0, 0x3cfd($v1)
    v0 = *(uint32_t*)((v0) + 0xc9);                             // 0x006ce70c: lwu $v0, 0xc9($v0)
    /* lwr $s7, -0x5324($s5) */                                 // 0x006ce710: lwr $s7, -0x5324($s5)
    v0 = *(uint16_t*)((v1) + 0x3cf8);                           // 0x006ce714: lhu $v0, 0x3cf8($v1)
    /* sdr $v0, 0x69($v0) */                                    // 0x006ce718: sdr $v0, 0x69($v0)
    /* lwr $s3, -0x7388($s6) */                                 // 0x006ce71c: lwr $s3, -0x7388($s6)
    t2 = *(uint16_t*)((v1) + 0x107c);                           // 0x006ce720: lhu $t2, 0x107c($v1)
    v1 = *(uint16_t*)((v1) + 0xfc);                             // 0x006ce724: lhu $v1, 0xfc($v1)
    func_006d6a30();  // 6d6a30                                 // 0x006ce728: jal 0x6d6a30
    v1 = *(uint16_t*)((v1) + 0xfc);                             // 0x006ce72c: lhu $v1, 0xfc($v1)
    if (v0 != t6) goto label_0x6cea24;                          // 0x006ce730: bne $v0, $t6, 0x6cea24
    s0 = *(uint16_t*)((v0) + 0x16fc);                           // 0x006ce734: lhu $s0, 0x16fc($v0)
    t6 = *(int16_t*)((v0) + 0x2fc);                             // 0x006ce738: lh $t6, 0x2fc($v0)
    v0 = *(uint16_t*)((v1) + 0x3cfd);                           // 0x006ce73c: lhu $v0, 0x3cfd($v1)
    v0 = *(uint32_t*)((v0) + 0xc9);                             // 0x006ce740: lwu $v0, 0xc9($v0)
    /* lwr $s3, -0x5324($s6) */                                 // 0x006ce744: lwr $s3, -0x5324($s6)
    v0 = *(uint16_t*)((v1) + 0x3cf8);                           // 0x006ce748: lhu $v0, 0x3cf8($v1)
    /* sdr $v0, 0x69($v0) */                                    // 0x006ce74c: sdr $v0, 0x69($v0)
    /* lwr $t7, -0x7388($s7) */                                 // 0x006ce750: lwr $t7, -0x7388($s7)
    v1 = *(uint16_t*)((a3) + 0x24f9);                           // 0x006ce754: lhu $v1, 0x24f9($a3)
    v0 = *(uint16_t*)((v1) + 0x3cfe);                           // 0x006ce758: lhu $v0, 0x3cfe($v1)
    v0 = *(int16_t*)((v0) + 0xa9);                              // 0x006ce75c: lh $v0, 0xa9($v0)
    /* lwr $a3, -0x7342($t9) */                                 // 0x006ce760: lwr $a3, -0x7342($t9)
    /* sdr $v0, 0x258($v0) */                                   // 0x006ce764: sdr $v0, 0x258($v0)
    /* ldr $t2, 0xbc($v1) */                                    // 0x006ce768: ldr $t2, 0xbc($v1)
    /* lwr $t3, 0x2478($s7) */                                  // 0x006ce76c: lwr $t3, 0x2478($s7)
    if (v0 != t6) goto label_0x6cea64;                          // 0x006ce770: bne $v0, $t6, 0x6cea64
    /* lhu to $zero (prefetch) */                               // 0x006ce774: lhu $zero, 0x16ee($v0)
    t6 = *(int16_t*)((v0) + 0x2fc);                             // 0x006ce778: lh $t6, 0x2fc($v0)
    v0 = *(uint16_t*)((v1) + 0x3cfe);                           // 0x006ce77c: lhu $v0, 0x3cfe($v1)
    v0 = *(int16_t*)((v0) + 0xa9);                              // 0x006ce780: lh $v0, 0xa9($v0)
    /* lwr $t7, -0x7342($s7) */                                 // 0x006ce784: lwr $t7, -0x7342($s7)
    v1 = *(uint16_t*)((a3) + 0x24be);                           // 0x006ce788: lhu $v1, 0x24be($a3)
    v0 = *(uint16_t*)((v1) + 0x3cfd);                           // 0x006ce78c: lhu $v0, 0x3cfd($v1)
    v0 = *(uint32_t*)((v0) + 0xc9);                             // 0x006ce790: lwu $v0, 0xc9($v0)
    /* lwr $t7, -0x5322($s7) */                                 // 0x006ce794: lwr $t7, -0x5322($s7)
    goto label_0x6ce7c8;                                        // 0x006ce798: b 0x6ce7c8
    /* nop */                                                   // 0x006ce79c: nop 
    t2 = *(int64_t*)((t9) + 0x3ce7);                            // 0x006ce7a0: ld $t2, 0x3ce7($t9)
    *(uint8_t*)((s5) + 0x62d9) = s7;                            // 0x006ce7a4: sb $s7, 0x62d9($s5)
    t5 = g_00251ee7;  // Global at 0x00251ee7 (gp+0xdf7)        // 0x006ce7a8: ld $t5, 0xdf7($gp)
    *(uint64_t*)((v1) + 0xd72) = t5;                            // 0x006ce7ac: sd $t5, 0xd72($v1)
    *(uint64_t*)((fp) + -0x5766) = s3;                          // 0x006ce7b0: sd $s3, -0x5766($fp)
    k1 = *(int64_t*)((fp) + -0x491);                            // 0x006ce7b4: ld $k1, -0x491($fp)
    a2 = *(int32_t*)((s5) + -0x7e44);                           // 0x006ce7b8: lw $a2, -0x7e44($s5)
    t0 = s0 + 0x6ab9;                                           // 0x006ce7bc: addi $t0, $s0, 0x6ab9
    a2 = *(int32_t*)((s5) + -0x7fb4);                           // 0x006ce7c0: lw $a2, -0x7fb4($s5)
    /* nop */                                                   // 0x006ce7c4: nop 
label_0x6ce7c8:
    v0 = 0x6d << 16;                                            // 0x006ce7c8: lui $v0, 0x6d
    v0 = 0x006ce7b8;  // v0 + -0x1848                           // 0x006ce7cc: addiu $v0, $v0, -0x1848
    a0 = 0x6d << 16;                                            // 0x006ce7d0: lui $a0, 0x6d
    a0 = 0x006ce798;  // a0 + -0x1868                           // 0x006ce7d4: addiu $a0, $a0, -0x1868
    a3 = g_006ce7bc;  // Global at 0x006ce7bc                   // 0x006ce7d8: lw $a3, 4($v0)
    a1 = g_006ce7c0;  // Global at 0x006ce7c0                   // 0x006ce7dc: lw $a1, 8($v0)
    func_006d80a8();  // 6d80a8                                 // 0x006ce7e0: jal 0x6d80a8
    a2 = g_006ce7b8;  // Global at 0x006ce7b8                   // 0x006ce7e4: lw $a2, 0($v0)
label_0x6ce7e8:
    a1 = *(int32_t*)((sp) + 0x1f4);                             // 0x006ce7e8: lw $a1, 0x1f4($sp)
    if (a1 != 0) goto label_0x6ccf08;                           // 0x006ce7ec: bnez $a1, 0x6ccf08
    /* nop */                                                   // 0x006ce7f0: nop 
label_0x6ce7f4:
    goto label_0x6ce804;                                        // 0x006ce7f4: b 0x6ce804
    v0 = *(int32_t*)((sp) + 0x1f0);                             // 0x006ce7f8: lw $v0, 0x1f0($sp)
    /* nop */                                                   // 0x006ce7fc: nop 
    v0 = s0;                                                    // 0x006ce800: move $v0, $s0
label_0x6ce804:
    s0 = *(int64_t*)((sp) + 0x200);                             // 0x006ce804: ld $s0, 0x200($sp)
    s1 = *(int64_t*)((sp) + 0x208);                             // 0x006ce808: ld $s1, 0x208($sp)
    s2 = *(int64_t*)((sp) + 0x210);                             // 0x006ce80c: ld $s2, 0x210($sp)
    s3 = *(int64_t*)((sp) + 0x218);                             // 0x006ce810: ld $s3, 0x218($sp)
    s4 = *(int64_t*)((sp) + 0x220);                             // 0x006ce814: ld $s4, 0x220($sp)
    s5 = *(int64_t*)((sp) + 0x228);                             // 0x006ce818: ld $s5, 0x228($sp)
    s6 = *(int64_t*)((sp) + 0x230);                             // 0x006ce81c: ld $s6, 0x230($sp)
    s7 = *(int64_t*)((sp) + 0x238);                             // 0x006ce820: ld $s7, 0x238($sp)
    fp = *(int64_t*)((sp) + 0x240);                             // 0x006ce824: ld $fp, 0x240($sp)
    ra = *(int64_t*)((sp) + 0x248);                             // 0x006ce828: ld $ra, 0x248($sp)
    FPU_F22 = *(float*)((sp) + 0x260);  // Load float           // 0x006ce82c: lwc1 $f22, 0x260($sp)
    FPU_F21 = *(float*)((sp) + 0x258);  // Load float           // 0x006ce830: lwc1 $f21, 0x258($sp)
    FPU_F20 = *(float*)((sp) + 0x250);  // Load float           // 0x006ce834: lwc1 $f20, 0x250($sp)
    return;                                                     // 0x006ce838: jr $ra
    sp = sp + 0x270;                                            // 0x006ce83c: addiu $sp, $sp, 0x270
}