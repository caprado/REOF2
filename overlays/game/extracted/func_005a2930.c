void func_005a2930() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a2930: addiu $sp, $sp, -0x20
    v1 = 0xff;                                                  // 0x005a2934: addiu $v1, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a2938: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a293c: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x005a2940: lhu $a1, 0x546($a0)
    s0 = a0;                                                    // 0x005a2944: move $s0, $a0
    a1 = a1 | 0x1c;                                             // 0x005a2948: ori $a1, $a1, 0x1c
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005a294c: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005a2950: sb $v1, 0x32($a0)
    a0 = *(int32_t*)((a0) + 0xbbc);                             // 0x005a2954: lw $a0, 0xbbc($a0)
    v1 = a0 & 4;                                                // 0x005a2958: andi $v1, $a0, 4
    if (v1 == 0) goto label_0x5a2970;                           // 0x005a295c: beqz $v1, 0x5a2970
    v1 = -5;                                                    // 0x005a2960: addiu $v1, $zero, -5
    v1 = a0 & v1;                                               // 0x005a2964: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xbbc) = v1;                            // 0x005a2968: sw $v1, 0xbbc($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005a296c: sb $zero, 0xa($s0)
label_0x5a2970:
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005a2970: lb $v1, 1($s0)
    if (v1 == 0) goto label_0x5a2af0;                           // 0x005a2974: beqz $v1, 0x5a2af0
    /* nop */                                                   // 0x005a2978: nop 
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x005a297c: lh $a1, 0x544($s0)
    a0 = 0x3f80 << 16;                                          // 0x005a2980: lui $a0, 0x3f80
    FPU_F12 = a0;  // move to FPU (bit copy)                    // 0x005a2984: mtc1 $a0, $f12
    v1 = 2;                                                     // 0x005a2988: addiu $v1, $zero, 2
    a1 = a1 | 1;                                                // 0x005a298c: ori $a1, $a1, 1
    *(uint16_t*)((s0) + 0x544) = a1;                            // 0x005a2990: sh $a1, 0x544($s0)
    *(uint32_t*)((s0) + 0xba8) = a0;                            // 0x005a2994: sw $a0, 0xba8($s0)
    *(uint32_t*)((s0) + 0xbac) = 0;                             // 0x005a2998: sw $zero, 0xbac($s0)
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x005a299c: lbu $a0, 0xa($s0)
    if (a0 == v1) goto label_0x5a2ae8;                          // 0x005a29a0: beq $a0, $v1, 0x5a2ae8
    a1 = 1;                                                     // 0x005a29a4: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x5a29e8;                          // 0x005a29a8: beq $a0, $a1, 0x5a29e8
    /* nop */                                                   // 0x005a29ac: nop 
    if (a0 == 0) goto label_0x5a29c0;                           // 0x005a29b0: beqz $a0, 0x5a29c0
    v1 = a0 + 1;                                                // 0x005a29b4: addiu $v1, $a0, 1
    goto label_0x5a2af4;                                        // 0x005a29b8: b 0x5a2af4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a29bc: ld $ra, 0x10($sp)
label_0x5a29c0:
    v0 = 0xa0;                                                  // 0x005a29c0: addiu $v0, $zero, 0xa0
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005a29c4: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x005a29c8: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x005a29cc: sb $v0, 0x54b($s0)
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x005a29d0: lw $v0, 0xbb8($s0)
    v0 = v0 | 0x1c0;                                            // 0x005a29d4: ori $v0, $v0, 0x1c0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x005a29d8: sw $v0, 0xbb8($s0)
    *(uint8_t*)((s0) + 0xd14) = a1;                             // 0x005a29dc: sb $a1, 0xd14($s0)
    func_0063b140();  // 63b140                                 // 0x005a29e0: jal 0x63b140
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x005a29e4: sh $zero, 0x540($s0)
label_0x5a29e8:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005a29e8: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x005a29ec: move $a0, $s0
    v0 = v0 + 1;                                                // 0x005a29f0: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x005a29f4: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005a29f8: sb $v0, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x005a29fc: lbu $v1, 0xb($s0)
    v0 = 2;                                                     // 0x005a2a00: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5a2a3c;                          // 0x005a2a04: beq $v1, $v0, 0x5a2a3c
    v0 = 0x4120 << 16;                                          // 0x005a2a08: lui $v0, 0x4120
    v0 = 1;                                                     // 0x005a2a0c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5a2a20;                          // 0x005a2a10: beq $v1, $v0, 0x5a2a20
    v0 = 0x4120 << 16;                                          // 0x005a2a14: lui $v0, 0x4120
    goto label_0x5a2a58;                                        // 0x005a2a18: b 0x5a2a58
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x005a2a1c: lw $v0, 0x34($s0)
label_0x5a2a20:
    a0 = s0;                                                    // 0x005a2a20: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a2a24: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a2a28: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x005a2a2c: jal 0x5a4bf0
    a1 = 0x1043;                                                // 0x005a2a30: addiu $a1, $zero, 0x1043
    goto label_0x5a2ad8;                                        // 0x005a2a34: b 0x5a2ad8
    a0 = s0;                                                    // 0x005a2a38: move $a0, $s0
label_0x5a2a3c:
    a0 = s0;                                                    // 0x005a2a3c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a2a40: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a2a44: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x005a2a48: jal 0x5a4bf0
    a1 = 0x1044;                                                // 0x005a2a4c: addiu $a1, $zero, 0x1044
    goto label_0x5a2ad4;                                        // 0x005a2a50: b 0x5a2ad4
    /* nop */                                                   // 0x005a2a54: nop 
label_0x5a2a58:
    a0 = s0 + 0x38;                                             // 0x005a2a58: addiu $a0, $s0, 0x38
    v0 = *(int32_t*)((v0) + 0x874);                             // 0x005a2a5c: lw $v0, 0x874($v0)
    func_00349ed0();  // 349ed0                                 // 0x005a2a60: jal 0x349ed0
    a1 = v0 + 0x30;                                             // 0x005a2a64: addiu $a1, $v0, 0x30
    v1 = (int64_t)v0 << 0x30;                                   // 0x005a2a68: dsll32 $v1, $v0, 0x10
    at = 0 | 0x8000;                                            // 0x005a2a6c: ori $at, $zero, 0x8000
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005a2a70: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005a2a74: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x005a2a78: subu $v0, $v1, $v0
    v0 = v0 + 0x4000;                                           // 0x005a2a7c: addiu $v0, $v0, 0x4000
    v0 = v0 & 0xffff;                                           // 0x005a2a80: andi $v0, $v0, 0xffff
    at = (v0 < at) ? 1 : 0;                                     // 0x005a2a84: slt $at, $v0, $at
    if (at == 0) goto label_0x5a2ab4;                           // 0x005a2a88: beqz $at, 0x5a2ab4
    /* nop */                                                   // 0x005a2a8c: nop 
    v0 = 0x4120 << 16;                                          // 0x005a2a90: lui $v0, 0x4120
    a0 = s0;                                                    // 0x005a2a94: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a2a98: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a2a9c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x005a2aa0: jal 0x5a4bf0
    a1 = 0x1043;                                                // 0x005a2aa4: addiu $a1, $zero, 0x1043
    v0 = 1;                                                     // 0x005a2aa8: addiu $v0, $zero, 1
    goto label_0x5a2ad4;                                        // 0x005a2aac: b 0x5a2ad4
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x005a2ab0: sb $v0, 0xb($s0)
label_0x5a2ab4:
    v0 = 0x4120 << 16;                                          // 0x005a2ab4: lui $v0, 0x4120
    a0 = s0;                                                    // 0x005a2ab8: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a2abc: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a2ac0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x005a2ac4: jal 0x5a4bf0
    a1 = 0x1044;                                                // 0x005a2ac8: addiu $a1, $zero, 0x1044
    v0 = 2;                                                     // 0x005a2acc: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x005a2ad0: sb $v0, 0xb($s0)
label_0x5a2ad4:
    a0 = s0;                                                    // 0x005a2ad4: move $a0, $s0
label_0x5a2ad8:
    func_0055efb0();  // 55efb0                                 // 0x005a2ad8: jal 0x55efb0
    /* nop */                                                   // 0x005a2adc: nop 
    goto label_0x5a2af0;                                        // 0x005a2ae0: b 0x5a2af0
    /* nop */                                                   // 0x005a2ae4: nop 
label_0x5a2ae8:
    func_0055eb00();  // 55eb00                                 // 0x005a2ae8: jal 0x55eb00
    a0 = s0;                                                    // 0x005a2aec: move $a0, $s0
label_0x5a2af0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a2af0: ld $ra, 0x10($sp)
label_0x5a2af4:
    s0 = *(vec128_t*)(sp);                                      // 0x005a2af4: lq $s0, 0($sp)
    return;                                                     // 0x005a2af8: jr $ra
    sp = sp + 0x20;                                             // 0x005a2afc: addiu $sp, $sp, 0x20
}