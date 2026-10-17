void func_006def70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006def70: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x006def74: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006def78: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006def7c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x006def80: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x006def84: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x006def88: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006def8c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x006def90: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x006def94: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x6deff0;                           // 0x006def98: beqz $v0, 0x6deff0
    /* nop */                                                   // 0x006def9c: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x006defa0: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x006defa4: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x006defa8: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x006defac: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x006defb0: move $a0, $s0
    v1 = a1 & v1;                                               // 0x006defb4: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x006defb8: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006defbc: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006defc0: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006defc4: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006defc8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006defcc: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x006defd0: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006defd4: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006defd8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006defdc: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x006defe0: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x006defe4: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x006defe8: jal 0x55efb0
    a0 = s0;                                                    // 0x006defec: move $a0, $s0
label_0x6deff0:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006deff0: lbu $a0, 0xa($s0)
    v0 = 3;                                                     // 0x006deff4: addiu $v0, $zero, 3
    if (a0 == v0) goto label_0x6df118;                          // 0x006deff8: beq $a0, $v0, 0x6df118
    v0 = 2;                                                     // 0x006deffc: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x6df0ec;                          // 0x006df000: beq $a0, $v0, 0x6df0ec
    v1 = 1;                                                     // 0x006df004: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6df088;                          // 0x006df008: beq $a0, $v1, 0x6df088
    v0 = a0 + 1;                                                // 0x006df00c: addiu $v0, $a0, 1
    if (a0 == 0) goto label_0x6df020;                           // 0x006df010: beqz $a0, 0x6df020
    v0 = 0x43;                                                  // 0x006df014: addiu $v0, $zero, 0x43
    goto label_0x6df070;                                        // 0x006df018: b 0x6df070
    a0 = s0;                                                    // 0x006df01c: move $a0, $s0
label_0x6df020:
    a0 = s0;                                                    // 0x006df020: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x006df024: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x006df028: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x006df02c: sb $v1, 0xd14($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x006df030: sw $zero, 0x4e4($s0)
    a0 = s0;                                                    // 0x006df034: move $a0, $s0
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x006df038: sw $zero, 0x4e8($s0)
    a1 = 0;                                                     // 0x006df03c: move $a1, $zero
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x006df040: sw $zero, 0x4ec($s0)
    FPU_F0 = *(float*)((s0) + 0xabc);  // Load float            // 0x006df044: lwc1 $f0, 0xabc($s0)
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x006df048: swc1 $f0, 0xc44($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x006df04c: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x006df050: swc1 $f0, 0xc4c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006df054: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x006df058: swc1 $f0, 0xc48($s0)
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x006df05c: lw $v0, 0xac8($s0)
    func_00642cf0();  // 642cf0                                 // 0x006df060: jal 0x642cf0
    *(uint16_t*)((s0) + 0xc5c) = v0;                            // 0x006df064: sh $v0, 0xc5c($s0)
    goto label_0x6df178;                                        // 0x006df068: b 0x6df178
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006df06c: ld $ra, 0x10($sp)
label_0x6df070:
    func_00642cf0();  // 642cf0                                 // 0x006df070: jal 0x642cf0
    a1 = 0;                                                     // 0x006df074: move $a1, $zero
    if (v0 == 0) goto label_0x6df174;                           // 0x006df078: beqz $v0, 0x6df174
    v1 = 1;                                                     // 0x006df07c: addiu $v1, $zero, 1
    goto label_0x6df174;                                        // 0x006df080: b 0x6df174
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006df084: sb $v1, 0xa($s0)
label_0x6df088:
    v1 = 0x43;                                                  // 0x006df088: addiu $v1, $zero, 0x43
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006df08c: sb $v0, 0xa($s0)
    a0 = s0;                                                    // 0x006df090: move $a0, $s0
    v0 = 0x3f80 << 16;                                          // 0x006df094: lui $v0, 0x3f80
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x006df098: sb $v1, 0x54b($s0)
    func_0055eff0();  // 55eff0                                 // 0x006df09c: jal 0x55eff0
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x006df0a0: sw $v0, 0xbc0($s0)
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x006df0a4: lbu $v1, 0xbb2($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006df0a8: mtc1 $zero, $f12
    v0 = 2;                                                     // 0x006df0ac: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6df0c8;                          // 0x006df0b0: bne $v1, $v0, 0x6df0c8
    v0 = 0xc100 << 16;                                          // 0x006df0b4: lui $v0, 0xc100
    v0 = 0xc180 << 16;                                          // 0x006df0b8: lui $v0, 0xc180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006df0bc: mtc1 $v0, $f13
    goto label_0x6df0d0;                                        // 0x006df0c0: b 0x6df0d0
    a0 = s0;                                                    // 0x006df0c4: move $a0, $s0
label_0x6df0c8:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006df0c8: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x006df0cc: move $a0, $s0
label_0x6df0d0:
    func_005a4ff0();  // 5a4ff0                                 // 0x006df0d0: jal 0x5a4ff0
    a1 = 0x0024a380;  // gp-0x6d70                              // 0x006df0d4: addiu $a1, $gp, -0x6d70
    a0 = *(uint8_t*)((s0) + 0xc8c);                             // 0x006df0d8: lbu $a0, 0xc8c($s0)
    func_0058a110();  // 58a110                                 // 0x006df0dc: jal 0x58a110
    a1 = 0;                                                     // 0x006df0e0: move $a1, $zero
    goto label_0x6df174;                                        // 0x006df0e4: b 0x6df174
    /* nop */                                                   // 0x006df0e8: nop 
label_0x6df0ec:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x006df0ec: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x006df0f0: jal 0x55eb00
    a0 = s0;                                                    // 0x006df0f4: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x006df0f8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006df0fc: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6df174;                           // 0x006df100: blez $v1, 0x6df174
    /* nop */                                                   // 0x006df104: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006df108: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x006df10c: addiu $v1, $v1, 1
    goto label_0x6df174;                                        // 0x006df110: b 0x6df174
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006df114: sb $v1, 0xa($s0)
label_0x6df118:
    a0 = *(uint8_t*)((s0) + 0xc8c);                             // 0x006df118: lbu $a0, 0xc8c($s0)
    func_0058a110();  // 58a110                                 // 0x006df11c: jal 0x58a110
    a1 = 1;                                                     // 0x006df120: addiu $a1, $zero, 1
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x006df124: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x006df128: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x006df12c: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x006df130: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x006df134: move $a0, $s0
    v1 = a1 & v1;                                               // 0x006df138: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x006df13c: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006df140: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006df144: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006df148: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006df14c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006df150: sb $zero, 0xb($s0)
    v0 = 0x41a0 << 16;                                          // 0x006df154: lui $v0, 0x41a0
    a0 = s0;                                                    // 0x006df158: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006df15c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006df160: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x006df164: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x006df168: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x006df16c: jal 0x55efb0
    a0 = s0;                                                    // 0x006df170: move $a0, $s0
label_0x6df174:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006df174: ld $ra, 0x10($sp)
label_0x6df178:
    s0 = *(vec128_t*)(sp);                                      // 0x006df178: lq $s0, 0($sp)
    return;                                                     // 0x006df17c: jr $ra
    sp = sp + 0x20;                                             // 0x006df180: addiu $sp, $sp, 0x20
}