void func_0055e080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055e080: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055e084: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055e088: sq $s0, 0($sp)
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x0055e08c: lhu $v0, 0x546($a0)
    s0 = a0;                                                    // 0x0055e090: move $s0, $a0
    v0 = v0 | 0x1c;                                             // 0x0055e094: ori $v0, $v0, 0x1c
    func_0063b190();  // 63b190                                 // 0x0055e098: jal 0x63b190
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x0055e09c: sh $v0, 0x546($a0)
    if (v0 == 0) goto label_0x55e0ac;                           // 0x0055e0a0: beqz $v0, 0x55e0ac
    a0 = 0xff;                                                  // 0x0055e0a4: addiu $a0, $zero, 0xff
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0055e0a8: sb $zero, 0xa($s0)
label_0x55e0ac:
    v1 = 3;                                                     // 0x0055e0ac: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 0x32) = a0;                              // 0x0055e0b0: sb $a0, 0x32($s0)
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055e0b4: lbu $a0, 0xa($s0)
    if (a0 == v1) goto label_0x55e180;                          // 0x0055e0b8: beq $a0, $v1, 0x55e180
    v1 = 2;                                                     // 0x0055e0bc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x55e150;                          // 0x0055e0c0: beq $a0, $v1, 0x55e150
    /* nop */                                                   // 0x0055e0c4: nop 
    v1 = 1;                                                     // 0x0055e0c8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x55e114;                          // 0x0055e0cc: beq $a0, $v1, 0x55e114
    /* nop */                                                   // 0x0055e0d0: nop 
    if (a0 == 0) goto label_0x55e0e4;                           // 0x0055e0d4: beqz $a0, 0x55e0e4
    /* nop */                                                   // 0x0055e0d8: nop 
    goto label_0x55e184;                                        // 0x0055e0dc: b 0x55e184
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055e0e0: ld $ra, 0x10($sp)
label_0x55e0e4:
    v0 = 0x3b;                                                  // 0x0055e0e4: addiu $v0, $zero, 0x3b
    a0 = s0;                                                    // 0x0055e0e8: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0055e0ec: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0055e0f0: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0055e0f4: sb $v1, 0xd14($s0)
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0055e0f8: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0055e0fc: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0055e100: sb $v1, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0055e104: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0055e108: sw $zero, 0x4e8($s0)
    goto label_0x55e180;                                        // 0x0055e10c: b 0x55e180
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0055e110: sw $zero, 0x4ec($s0)
label_0x55e114:
    v0 = a0 + 1;                                                // 0x0055e114: addiu $v0, $a0, 1
    a0 = s0;                                                    // 0x0055e118: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x0055e11c: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055e120: sb $v0, 0xa($s0)
    v0 = 0x41a0 << 16;                                          // 0x0055e124: lui $v0, 0x41a0
    a1 = 0x72 << 16;                                            // 0x0055e128: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0055e12c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0055e130: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0055e134: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x0055e138: jal 0x5a4ff0
    a1 = 0x0071de48;  // a1 + -0x21b8                           // 0x0055e13c: addiu $a1, $a1, -0x21b8
    func_0055efb0();  // 55efb0                                 // 0x0055e140: jal 0x55efb0
    a0 = s0;                                                    // 0x0055e144: move $a0, $s0
    goto label_0x55e180;                                        // 0x0055e148: b 0x55e180
    /* nop */                                                   // 0x0055e14c: nop 
label_0x55e150:
    v0 = 0x3f80 << 16;                                          // 0x0055e150: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0055e154: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0055e158: jal 0x55eb00
    a0 = s0;                                                    // 0x0055e15c: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0055e160: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0055e164: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0055e168: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x55e180;                          // 0x0055e16c: bne $a0, $v1, 0x55e180
    /* nop */                                                   // 0x0055e170: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0055e174: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0055e178: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0055e17c: sb $v1, 0xa($s0)
label_0x55e180:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055e180: ld $ra, 0x10($sp)
label_0x55e184:
    s0 = *(vec128_t*)(sp);                                      // 0x0055e184: lq $s0, 0($sp)
    return;                                                     // 0x0055e188: jr $ra
    sp = sp + 0x20;                                             // 0x0055e18c: addiu $sp, $sp, 0x20
}