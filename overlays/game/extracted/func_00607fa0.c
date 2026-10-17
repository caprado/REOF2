void func_00607fa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00607fa0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00607fa4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00607fa8: sq $s0, 0($sp)
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x00607fac: lhu $v0, 0x546($a0)
    s0 = a0;                                                    // 0x00607fb0: move $s0, $a0
    v0 = v0 | 0x1f;                                             // 0x00607fb4: ori $v0, $v0, 0x1f
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x00607fb8: sh $v0, 0x546($a0)
    v0 = *(int32_t*)((a0) + 0xbbc);                             // 0x00607fbc: lw $v0, 0xbbc($a0)
    v0 = v0 | 0x100;                                            // 0x00607fc0: ori $v0, $v0, 0x100
    func_0063b190();  // 63b190                                 // 0x00607fc4: jal 0x63b190
    *(uint32_t*)((a0) + 0xbbc) = v0;                            // 0x00607fc8: sw $v0, 0xbbc($a0)
    v1 = v0 & 0xff;                                             // 0x00607fcc: andi $v1, $v0, 0xff
    v0 = 2;                                                     // 0x00607fd0: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x607ff8;                          // 0x00607fd4: beq $v1, $v0, 0x607ff8
    /* nop */                                                   // 0x00607fd8: nop 
    v0 = 1;                                                     // 0x00607fdc: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x607ff0;                          // 0x00607fe0: beq $v1, $v0, 0x607ff0
    /* nop */                                                   // 0x00607fe4: nop 
    goto label_0x608050;                                        // 0x00607fe8: b 0x608050
    a0 = s0;                                                    // 0x00607fec: move $a0, $s0
label_0x607ff0:
    goto label_0x60804c;                                        // 0x00607ff0: b 0x60804c
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00607ff4: sb $zero, 0xa($s0)
label_0x607ff8:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00607ff8: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x00607ffc: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00608000: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x00608004: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00608008: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0060800c: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00608010: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00608014: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00608018: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060801c: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00608020: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00608024: sb $zero, 0xb($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00608028: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0060802c: move $a0, $s0
    a1 = 0x2050;                                                // 0x00608030: addiu $a1, $zero, 0x2050
    func_005a4bf0();  // 5a4bf0                                 // 0x00608034: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x00608038: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x0060803c: jal 0x55efb0
    a0 = s0;                                                    // 0x00608040: move $a0, $s0
    goto label_0x608198;                                        // 0x00608044: b 0x608198
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00608048: ld $ra, 0x10($sp)
label_0x60804c:
    a0 = s0;                                                    // 0x0060804c: move $a0, $s0
label_0x608050:
    func_005438f0();  // 5438f0                                 // 0x00608050: jal 0x5438f0
    /* nop */                                                   // 0x00608054: nop 
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00608058: lbu $a0, 0xa($s0)
    v1 = 2;                                                     // 0x0060805c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x608124;                          // 0x00608060: beq $a0, $v1, 0x608124
    v1 = 1;                                                     // 0x00608064: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6080c4;                          // 0x00608068: beq $a0, $v1, 0x6080c4
    /* nop */                                                   // 0x0060806c: nop 
    if (a0 == 0) goto label_0x608080;                           // 0x00608070: beqz $a0, 0x608080
    /* nop */                                                   // 0x00608074: nop 
    goto label_0x608194;                                        // 0x00608078: b 0x608194
    /* nop */                                                   // 0x0060807c: nop 
label_0x608080:
    v0 = 0x33;                                                  // 0x00608080: addiu $v0, $zero, 0x33
    a0 = s0;                                                    // 0x00608084: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00608088: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0060808c: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x00608090: sb $v1, 0xd14($s0)
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00608094: lbu $a0, 0xa($s0)
    at = 0x31 << 16;                                            // 0x00608098: lui $at, 0x31
    v1 = 0x708;                                                 // 0x0060809c: addiu $v1, $zero, 0x708
    v0 = 0xe10;                                                 // 0x006080a0: addiu $v0, $zero, 0xe10
    a0 = a0 + 1;                                                // 0x006080a4: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x006080a8: sb $a0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x006080ac: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x006080b0: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x006080b4: sw $zero, 0x4ec($s0)
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x006080b8: lbu $a0, 0x37ac($at)
    if (a0 == 0) v1 = v0;                                       // 0x006080bc: movz $v1, $v0, $a0
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006080c0: sh $v1, 0xc($s0)
label_0x6080c4:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006080c4: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x006080c8: move $a0, $s0
    v0 = v0 + 1;                                                // 0x006080cc: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x006080d0: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006080d4: sb $v0, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006080d8: lbu $v1, 9($s0)
    v0 = 0x41a0 << 16;                                          // 0x006080dc: lui $v0, 0x41a0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006080e0: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006080e4: mtc1 $zero, $f12
    v0 = 0x90;                                                  // 0x006080e8: addiu $v0, $zero, 0x90
    if (v1 != v0) goto label_0x6080f8;                          // 0x006080ec: bne $v1, $v0, 0x6080f8
    v0 = 6;                                                     // 0x006080f0: addiu $v0, $zero, 6
    v0 = 1;                                                     // 0x006080f4: addiu $v0, $zero, 1
label_0x6080f8:
    v1 = v0 & 0xffff;                                           // 0x006080f8: andi $v1, $v0, 0xffff
    a0 = s0;                                                    // 0x006080fc: move $a0, $s0
    v0 = 0x72 << 16;                                            // 0x00608100: lui $v0, 0x72
    v1 = v1 << 3;                                               // 0x00608104: sll $v1, $v1, 3
    v0 = 0x0071ddb0;  // v0 + -0x2250                           // 0x00608108: addiu $v0, $v0, -0x2250
    func_005a4ff0();  // 5a4ff0                                 // 0x0060810c: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x00608110: addu $a1, $v0, $v1
    func_0055efb0();  // 55efb0                                 // 0x00608114: jal 0x55efb0
    a0 = s0;                                                    // 0x00608118: move $a0, $s0
    goto label_0x608194;                                        // 0x0060811c: b 0x608194
    /* nop */                                                   // 0x00608120: nop 
label_0x608124:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x00608124: lh $v0, 0xc($s0)
    if (v0 == 0) goto label_0x608138;                           // 0x00608128: beqz $v0, 0x608138
    /* nop */                                                   // 0x0060812c: nop 
    v0 = v0 + -1;                                               // 0x00608130: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00608134: sh $v0, 0xc($s0)
label_0x608138:
    v0 = 0x3f80 << 16;                                          // 0x00608138: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060813c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00608140: jal 0x55eb00
    a0 = s0;                                                    // 0x00608144: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00608148: dsll32 $v1, $v0, 0x18
    a0 = 1;                                                     // 0x0060814c: addiu $a0, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00608150: dsra32 $v1, $v1, 0x18
    if (v1 != a0) goto label_0x608194;                          // 0x00608154: bne $v1, $a0, 0x608194
    /* nop */                                                   // 0x00608158: nop 
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x0060815c: lh $v1, 0xc($s0)
    if (v1 != 0) goto label_0x608194;                           // 0x00608160: bnez $v1, 0x608194
    /* nop */                                                   // 0x00608164: nop 
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x00608168: sb $a0, 8($s0)
    v0 = 0x90;                                                  // 0x0060816c: addiu $v0, $zero, 0x90
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00608170: lbu $v1, 9($s0)
    if (v1 != v0) goto label_0x608180;                          // 0x00608174: bne $v1, $v0, 0x608180
    v0 = 0x95;                                                  // 0x00608178: addiu $v0, $zero, 0x95
    v0 = 0x94;                                                  // 0x0060817c: addiu $v0, $zero, 0x94
label_0x608180:
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00608180: sb $v0, 9($s0)
    a0 = s0;                                                    // 0x00608184: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00608188: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060818c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00608190: sb $zero, 0xb($s0)
label_0x608194:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00608194: ld $ra, 0x10($sp)
label_0x608198:
    s0 = *(vec128_t*)(sp);                                      // 0x00608198: lq $s0, 0($sp)
    return;                                                     // 0x0060819c: jr $ra
    sp = sp + 0x20;                                             // 0x006081a0: addiu $sp, $sp, 0x20
}