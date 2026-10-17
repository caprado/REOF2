void func_006aa0b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006aa0b0: addiu $sp, $sp, -0x30
    a1 = 0xfa;                                                  // 0x006aa0b4: addiu $a1, $zero, 0xfa
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006aa0b8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006aa0bc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006aa0c0: sq $s0, 0($sp)
    func_00612150();  // 612150                                 // 0x006aa0c4: jal 0x612150
    s0 = a0;                                                    // 0x006aa0c8: move $s0, $a0
    if (v0 != 0) goto label_0x6aa0e8;                           // 0x006aa0cc: bnez $v0, 0x6aa0e8
    a0 = s0;                                                    // 0x006aa0d0: move $a0, $s0
    a1 = 1;                                                     // 0x006aa0d4: addiu $a1, $zero, 1
    func_006aa1f0();  // 6aa1f0                                 // 0x006aa0d8: jal 0x6aa1f0
    a2 = 0xe;                                                   // 0x006aa0dc: addiu $a2, $zero, 0xe
    goto label_0x6aa1d8;                                        // 0x006aa0e0: b 0x6aa1d8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006aa0e4: ld $ra, 0x20($sp)
label_0x6aa0e8:
    s1 = *(int32_t*)((s0) + 0x24);                              // 0x006aa0e8: lw $s1, 0x24($s0)
    v0 = 0x43c8 << 16;                                          // 0x006aa0ec: lui $v0, 0x43c8
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006aa0f0: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x006aa0f4: move $a0, $s0
    a1 = 1 << 16;                                               // 0x006aa0f8: lui $a1, 1
    func_0057a8e0();  // 57a8e0                                 // 0x006aa0fc: jal 0x57a8e0
    a2 = 0x18;                                                  // 0x006aa100: addiu $a2, $zero, 0x18
    a1 = (int64_t)v0 << 0x38;                                   // 0x006aa104: dsll32 $a1, $v0, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x006aa108: dsra32 $a1, $a1, 0x18
    v0 = 3;                                                     // 0x006aa10c: addiu $v0, $zero, 3
    if (a1 == v0) goto label_0x6aa18c;                          // 0x006aa110: beq $a1, $v0, 0x6aa18c
    a0 = 1;                                                     // 0x006aa114: addiu $a0, $zero, 1
    v1 = 2;                                                     // 0x006aa118: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6aa188;                          // 0x006aa11c: beq $a1, $v1, 0x6aa188
    a0 = 1;                                                     // 0x006aa120: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x6aa188;                          // 0x006aa124: beq $a1, $a0, 0x6aa188
    v0 = 4;                                                     // 0x006aa128: addiu $v0, $zero, 4
    if (a1 == v0) goto label_0x6aa13c;                          // 0x006aa12c: beq $a1, $v0, 0x6aa13c
    /* nop */                                                   // 0x006aa130: nop 
    goto label_0x6aa188;                                        // 0x006aa134: b 0x6aa188
    /* nop */                                                   // 0x006aa138: nop 
label_0x6aa13c:
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x006aa13c: lw $v0, 0xbb8($s1)
    v0 = v0 & 0x8dc8;                                           // 0x006aa140: andi $v0, $v0, 0x8dc8
    if (v0 == 0) goto label_0x6aa15c;                           // 0x006aa144: beqz $v0, 0x6aa15c
    /* nop */                                                   // 0x006aa148: nop 
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x006aa14c: sb $a0, 8($s0)
    v0 = 0xe;                                                   // 0x006aa150: addiu $v0, $zero, 0xe
    goto label_0x6aa1c4;                                        // 0x006aa154: b 0x6aa1c4
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006aa158: sb $v0, 9($s0)
label_0x6aa15c:
    func_001ae5c0();  // 1ae5c0                                 // 0x006aa15c: jal 0x1ae5c0
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006aa160: sb $v1, 8($s0)
    v0 = v0 & 0xffff;                                           // 0x006aa164: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x006aa168: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6aa17c;                           // 0x006aa16c: beqz $v0, 0x6aa17c
    /* nop */                                                   // 0x006aa170: nop 
    goto label_0x6aa1c4;                                        // 0x006aa174: b 0x6aa1c4
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006aa178: sb $zero, 9($s0)
label_0x6aa17c:
    v0 = 1;                                                     // 0x006aa17c: addiu $v0, $zero, 1
    goto label_0x6aa1c4;                                        // 0x006aa180: b 0x6aa1c4
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006aa184: sb $v0, 9($s0)
label_0x6aa188:
    a0 = 1;                                                     // 0x006aa188: addiu $a0, $zero, 1
label_0x6aa18c:
    func_001ae5c0();  // 1ae5c0                                 // 0x006aa18c: jal 0x1ae5c0
    /* nop */                                                   // 0x006aa190: nop 
    v0 = v0 & 0xffff;                                           // 0x006aa194: andi $v0, $v0, 0xffff
    v0 = v0 & 3;                                                // 0x006aa198: andi $v0, $v0, 3
    if (v0 == 0) goto label_0x6aa1b8;                           // 0x006aa19c: beqz $v0, 0x6aa1b8
    v1 = 1;                                                     // 0x006aa1a0: addiu $v1, $zero, 1
    v1 = 1;                                                     // 0x006aa1a4: addiu $v1, $zero, 1
    v0 = 0xe;                                                   // 0x006aa1a8: addiu $v0, $zero, 0xe
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006aa1ac: sb $v1, 8($s0)
    goto label_0x6aa1c4;                                        // 0x006aa1b0: b 0x6aa1c4
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006aa1b4: sb $v0, 9($s0)
label_0x6aa1b8:
    v0 = 0xf;                                                   // 0x006aa1b8: addiu $v0, $zero, 0xf
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006aa1bc: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006aa1c0: sb $v0, 9($s0)
label_0x6aa1c4:
    func_006aa290();  // 6aa290                                 // 0x006aa1c4: jal 0x6aa290
    a0 = s0;                                                    // 0x006aa1c8: move $a0, $s0
    v1 = 1;                                                     // 0x006aa1cc: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006aa1d0: sb $v1, 0xc54($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006aa1d4: ld $ra, 0x20($sp)
label_0x6aa1d8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006aa1d8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006aa1dc: lq $s0, 0($sp)
    return;                                                     // 0x006aa1e0: jr $ra
    sp = sp + 0x30;                                             // 0x006aa1e4: addiu $sp, $sp, 0x30
}