void func_006f0950() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f0950: addiu $sp, $sp, -0x20
    v1 = 0x10;                                                  // 0x006f0954: addiu $v1, $zero, 0x10
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f0958: sd $ra, 0x10($sp)
    v0 = 1;                                                     // 0x006f095c: addiu $v0, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x006f0960: sq $s0, 0($sp)
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x006f0964: lwc1 $f2, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x006f0968: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006f096c: lwc1 $f0, 0x40($a0)
    *(float*)((a0) + 0x44) = FPU_F2;  // Store float            // 0x006f0970: swc1 $f2, 0x44($a0)
    *(float*)((a0) + 0x48) = FPU_F1;  // Store float            // 0x006f0974: swc1 $f1, 0x48($a0)
    *(float*)((a0) + 0x4c) = FPU_F0;  // Store float            // 0x006f0978: swc1 $f0, 0x4c($a0)
    t0 = *(int16_t*)((a0) + 0x90);                              // 0x006f097c: lh $t0, 0x90($a0)
    a3 = *(int16_t*)((a0) + 0x92);                              // 0x006f0980: lh $a3, 0x92($a0)
    a2 = *(int16_t*)((a0) + 0x94);                              // 0x006f0984: lh $a2, 0x94($a0)
    a1 = *(int16_t*)((a0) + 0x96);                              // 0x006f0988: lh $a1, 0x96($a0)
    *(uint16_t*)((a0) + 0xa0) = t0;                             // 0x006f098c: sh $t0, 0xa0($a0)
    *(uint16_t*)((a0) + 0xa2) = a3;                             // 0x006f0990: sh $a3, 0xa2($a0)
    *(uint16_t*)((a0) + 0xa4) = a2;                             // 0x006f0994: sh $a2, 0xa4($a0)
    *(uint16_t*)((a0) + 0xa6) = a1;                             // 0x006f0998: sh $a1, 0xa6($a0)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006f099c: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = v0;                             // 0x006f09a0: sb $v0, 0xbbd($a0)
    *(uint8_t*)((a0) + 0xc9e) = 0;                              // 0x006f09a4: sb $zero, 0xc9e($a0)
    *(uint8_t*)((a0) + 0x32) = 0;                               // 0x006f09a8: sb $zero, 0x32($a0)
    *(uint8_t*)((a0) + 0xc54) = 0;                              // 0x006f09ac: sb $zero, 0xc54($a0)
    a1 = *(int32_t*)((a0) + 0x24);                              // 0x006f09b0: lw $a1, 0x24($a0)
    func_0057e430();  // 57e430                                 // 0x006f09b4: jal 0x57e430
    s0 = a0;                                                    // 0x006f09b8: move $s0, $a0
    func_00615980();  // 615980                                 // 0x006f09bc: jal 0x615980
    a0 = s0;                                                    // 0x006f09c0: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x13f);                             // 0x006f09c4: lbu $v0, 0x13f($s0)
    if (v0 == 0) goto label_0x6f09f4;                           // 0x006f09c8: beqz $v0, 0x6f09f4
    a0 = s0;                                                    // 0x006f09cc: move $a0, $s0
    func_006f1dd0();  // 6f1dd0                                 // 0x006f09d0: jal 0x6f1dd0
    a1 = 0;                                                     // 0x006f09d4: move $a1, $zero
    if (v0 == 0) goto label_0x6f09f4;                           // 0x006f09d8: beqz $v0, 0x6f09f4
    a0 = s0;                                                    // 0x006f09dc: move $a0, $s0
    func_006f1d20();  // 6f1d20                                 // 0x006f09e0: jal 0x6f1d20
    /* nop */                                                   // 0x006f09e4: nop 
    a0 = s0;                                                    // 0x006f09e8: move $a0, $s0
    func_0057b350();  // 57b350                                 // 0x006f09ec: jal 0x57b350
    a1 = 2;                                                     // 0x006f09f0: addiu $a1, $zero, 2
label_0x6f09f4:
    a1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006f09f4: lbu $a1, 0xbbb($s0)
    v0 = 0x75 << 16;                                            // 0x006f09f8: lui $v0, 0x75
    v1 = -9;                                                    // 0x006f09fc: addiu $v1, $zero, -9
    v0 = 0x0074e920;  // v0 + -0x16e0                           // 0x006f0a00: addiu $v0, $v0, -0x16e0
    *(uint8_t*)((s0) + 0xc46) = a1;                             // 0x006f0a04: sb $a1, 0xc46($s0)
    a1 = *(int32_t*)((s0) + 0xcb0);                             // 0x006f0a08: lw $a1, 0xcb0($s0)
    a1 = a1 | 0x201;                                            // 0x006f0a0c: ori $a1, $a1, 0x201
    *(uint32_t*)((s0) + 0xcb0) = a1;                            // 0x006f0a10: sw $a1, 0xcb0($s0)
    a1 = *(int32_t*)((s0) + 0xcb0);                             // 0x006f0a14: lw $a1, 0xcb0($s0)
    v1 = a1 & v1;                                               // 0x006f0a18: and $v1, $a1, $v1
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x006f0a1c: sw $v1, 0xcb0($s0)
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006f0a20: lbu $v1, 8($s0)
    v1 = v1 << 2;                                               // 0x006f0a24: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006f0a28: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006f0a2c: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006f0a30: jalr $v0
    a0 = s0;                                                    // 0x006f0a34: move $a0, $s0
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x006f0a38: lhu $v0, 0x546($s0)
    v0 = v0 | 0x25;                                             // 0x006f0a3c: ori $v0, $v0, 0x25
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x006f0a40: sh $v0, 0x546($s0)
    v0 = *(uint8_t*)((s0) + 0xc9e);                             // 0x006f0a44: lbu $v0, 0xc9e($s0)
    if (v0 != 0) goto label_0x6f0a5c;                           // 0x006f0a48: bnez $v0, 0x6f0a5c
    a0 = s0;                                                    // 0x006f0a4c: move $a0, $s0
    func_006318e0();  // 6318e0                                 // 0x006f0a50: jal 0x6318e0
    a0 = s0;                                                    // 0x006f0a54: move $a0, $s0
    a0 = s0;                                                    // 0x006f0a58: move $a0, $s0
label_0x6f0a5c:
    func_00611280();  // 611280                                 // 0x006f0a5c: jal 0x611280
    /* nop */                                                   // 0x006f0a60: nop 
    a1 = *(int8_t*)((s0) + 0xc54);                              // 0x006f0a64: lb $a1, 0xc54($s0)
    func_0057b350();  // 57b350                                 // 0x006f0a68: jal 0x57b350
    a0 = s0;                                                    // 0x006f0a6c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f0a70: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f0a74: lq $s0, 0($sp)
    return;                                                     // 0x006f0a78: jr $ra
    sp = sp + 0x20;                                             // 0x006f0a7c: addiu $sp, $sp, 0x20
}