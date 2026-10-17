void func_006cabd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006cabd0: addiu $sp, $sp, -0x20
    v0 = 0x10;                                                  // 0x006cabd4: addiu $v0, $zero, 0x10
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006cabd8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006cabdc: sq $s0, 0($sp)
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x006cabe0: lwc1 $f2, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x006cabe4: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006cabe8: lwc1 $f0, 0x40($a0)
    *(float*)((a0) + 0x44) = FPU_F2;  // Store float            // 0x006cabec: swc1 $f2, 0x44($a0)
    *(float*)((a0) + 0x48) = FPU_F1;  // Store float            // 0x006cabf0: swc1 $f1, 0x48($a0)
    *(float*)((a0) + 0x4c) = FPU_F0;  // Store float            // 0x006cabf4: swc1 $f0, 0x4c($a0)
    a3 = *(int16_t*)((a0) + 0x90);                              // 0x006cabf8: lh $a3, 0x90($a0)
    a2 = *(int16_t*)((a0) + 0x92);                              // 0x006cabfc: lh $a2, 0x92($a0)
    a1 = *(int16_t*)((a0) + 0x94);                              // 0x006cac00: lh $a1, 0x94($a0)
    v1 = *(int16_t*)((a0) + 0x96);                              // 0x006cac04: lh $v1, 0x96($a0)
    *(uint16_t*)((a0) + 0xa0) = a3;                             // 0x006cac08: sh $a3, 0xa0($a0)
    *(uint16_t*)((a0) + 0xa2) = a2;                             // 0x006cac0c: sh $a2, 0xa2($a0)
    *(uint16_t*)((a0) + 0xa4) = a1;                             // 0x006cac10: sh $a1, 0xa4($a0)
    *(uint16_t*)((a0) + 0xa6) = v1;                             // 0x006cac14: sh $v1, 0xa6($a0)
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x006cac18: sh $v0, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = 0;                              // 0x006cac1c: sb $zero, 0xbbd($a0)
    *(uint8_t*)((a0) + 0xc9e) = 0;                              // 0x006cac20: sb $zero, 0xc9e($a0)
    *(uint8_t*)((a0) + 0x32) = 0;                               // 0x006cac24: sb $zero, 0x32($a0)
    *(uint8_t*)((a0) + 0xc54) = 0;                              // 0x006cac28: sb $zero, 0xc54($a0)
    a1 = *(int32_t*)((a0) + 0x24);                              // 0x006cac2c: lw $a1, 0x24($a0)
    func_0057e430();  // 57e430                                 // 0x006cac30: jal 0x57e430
    s0 = a0;                                                    // 0x006cac34: move $s0, $a0
    func_00615980();  // 615980                                 // 0x006cac38: jal 0x615980
    a0 = s0;                                                    // 0x006cac3c: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x13f);                             // 0x006cac40: lbu $v0, 0x13f($s0)
    if (v0 == 0) goto label_0x6cac70;                           // 0x006cac44: beqz $v0, 0x6cac70
    a0 = s0;                                                    // 0x006cac48: move $a0, $s0
    func_006cbac0();  // 6cbac0                                 // 0x006cac4c: jal 0x6cbac0
    a1 = 0;                                                     // 0x006cac50: move $a1, $zero
    if (v0 == 0) goto label_0x6cac70;                           // 0x006cac54: beqz $v0, 0x6cac70
    a0 = s0;                                                    // 0x006cac58: move $a0, $s0
    func_006cba10();  // 6cba10                                 // 0x006cac5c: jal 0x6cba10
    /* nop */                                                   // 0x006cac60: nop 
    a0 = s0;                                                    // 0x006cac64: move $a0, $s0
    func_0057b350();  // 57b350                                 // 0x006cac68: jal 0x57b350
    a1 = 2;                                                     // 0x006cac6c: addiu $a1, $zero, 2
label_0x6cac70:
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006cac70: lbu $v0, 0xbbb($s0)
    *(uint8_t*)((s0) + 0xc46) = v0;                             // 0x006cac74: sb $v0, 0xc46($s0)
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x006cac78: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x6cac94;                            // 0x006cac7c: bgtz $v0, 0x6cac94
    /* nop */                                                   // 0x006cac80: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x006cac84: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x201;                                            // 0x006cac88: ori $v0, $v0, 0x201
    goto label_0x6caca4;                                        // 0x006cac8c: b 0x6caca4
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x006cac90: sw $v0, 0xcb0($s0)
label_0x6cac94:
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x006cac94: lw $v1, 0xcb0($s0)
    v0 = -0x202;                                                // 0x006cac98: addiu $v0, $zero, -0x202
    v0 = v1 & v0;                                               // 0x006cac9c: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x006caca0: sw $v0, 0xcb0($s0)
label_0x6caca4:
    a1 = *(int32_t*)((s0) + 0xcb0);                             // 0x006caca4: lw $a1, 0xcb0($s0)
    v1 = -9;                                                    // 0x006caca8: addiu $v1, $zero, -9
    v0 = 0x74 << 16;                                            // 0x006cacac: lui $v0, 0x74
    v0 = 0x00740cd0;  // v0 + 0xcd0                             // 0x006cacb0: addiu $v0, $v0, 0xcd0
    v1 = a1 & v1;                                               // 0x006cacb4: and $v1, $a1, $v1
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x006cacb8: sw $v1, 0xcb0($s0)
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006cacbc: lbu $v1, 8($s0)
    v1 = v1 << 2;                                               // 0x006cacc0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006cacc4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006cacc8: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006caccc: jalr $v0
    a0 = s0;                                                    // 0x006cacd0: move $a0, $s0
    v1 = *(uint16_t*)((s0) + 0x546);                            // 0x006cacd4: lhu $v1, 0x546($s0)
    v0 = 1;                                                     // 0x006cacd8: addiu $v0, $zero, 1
    v1 = v1 | 0x25;                                             // 0x006cacdc: ori $v1, $v1, 0x25
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x006cace0: sh $v1, 0x546($s0)
    *(uint8_t*)((s0) + 0xbbd) = v0;                             // 0x006cace4: sb $v0, 0xbbd($s0)
    v0 = *(uint8_t*)((s0) + 0xc9e);                             // 0x006cace8: lbu $v0, 0xc9e($s0)
    if (v0 != 0) goto label_0x6cad00;                           // 0x006cacec: bnez $v0, 0x6cad00
    a0 = s0;                                                    // 0x006cacf0: move $a0, $s0
    func_006318e0();  // 6318e0                                 // 0x006cacf4: jal 0x6318e0
    a0 = s0;                                                    // 0x006cacf8: move $a0, $s0
    a0 = s0;                                                    // 0x006cacfc: move $a0, $s0
label_0x6cad00:
    func_00611280();  // 611280                                 // 0x006cad00: jal 0x611280
    /* nop */                                                   // 0x006cad04: nop 
    a1 = 0x74 << 16;                                            // 0x006cad08: lui $a1, 0x74
    a0 = s0;                                                    // 0x006cad0c: move $a0, $s0
    a1 = 0x00740ce8;  // a1 + 0xce8                             // 0x006cad10: addiu $a1, $a1, 0xce8
    func_0057c370();  // 57c370                                 // 0x006cad14: jal 0x57c370
    a2 = s0 + 0xd34;                                            // 0x006cad18: addiu $a2, $s0, 0xd34
    a1 = *(int8_t*)((s0) + 0xc54);                              // 0x006cad1c: lb $a1, 0xc54($s0)
    func_0057b350();  // 57b350                                 // 0x006cad20: jal 0x57b350
    a0 = s0;                                                    // 0x006cad24: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cad28: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006cad2c: lq $s0, 0($sp)
    return;                                                     // 0x006cad30: jr $ra
    sp = sp + 0x20;                                             // 0x006cad34: addiu $sp, $sp, 0x20
}