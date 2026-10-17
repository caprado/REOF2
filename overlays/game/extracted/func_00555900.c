void func_00555900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00555900: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00555904: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00555908: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x0055590c: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x555930;                           // 0x00555910: bnez $v0, 0x555930
    s0 = a0;                                                    // 0x00555914: move $s0, $a0
    func_00623e60();  // 623e60                                 // 0x00555918: jal 0x623e60
    /* nop */                                                   // 0x0055591c: nop 
    if (v0 == 0) goto label_0x555930;                           // 0x00555920: beqz $v0, 0x555930
    /* nop */                                                   // 0x00555924: nop 
    goto label_0x555a50;                                        // 0x00555928: b 0x555a50
    v0 = 1;                                                     // 0x0055592c: addiu $v0, $zero, 1
label_0x555930:
    a0 = *(uint16_t*)((s0) + 0xcb8);                            // 0x00555930: lhu $a0, 0xcb8($s0)
    v0 = 0x72 << 16;                                            // 0x00555934: lui $v0, 0x72
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x00555938: addiu $v0, $v0, 0x6f90
    v1 = a0 << 4;                                               // 0x0055593c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00555940: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00555944: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00555948: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0055594c: lw $v0, 0($v0)
    v0 = v0 & 8;                                                // 0x00555950: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x555a0c;                           // 0x00555954: beqz $v0, 0x555a0c
    /* nop */                                                   // 0x00555958: nop 
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x0055595c: lw $v1, 0xf90($s0)
    v0 = v1 & 0x20;                                             // 0x00555960: andi $v0, $v1, 0x20
    if (v0 != 0) goto label_0x555994;                           // 0x00555964: bnez $v0, 0x555994
    v0 = v1 & 0x440;                                            // 0x00555968: andi $v0, $v1, 0x440
    v1 = 2;                                                     // 0x0055596c: addiu $v1, $zero, 2
    v0 = 8;                                                     // 0x00555970: addiu $v0, $zero, 8
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00555974: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00555978: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0055597c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00555980: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00555984: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00555988: sb $zero, 0xb($s0)
    goto label_0x555a50;                                        // 0x0055598c: b 0x555a50
    v0 = 1;                                                     // 0x00555990: addiu $v0, $zero, 1
label_0x555994:
    if (v0 != 0) goto label_0x5559c0;                           // 0x00555994: bnez $v0, 0x5559c0
    v1 = 2;                                                     // 0x00555998: addiu $v1, $zero, 2
    v0 = 8;                                                     // 0x0055599c: addiu $v0, $zero, 8
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005559a0: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x005559a4: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005559a8: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005559ac: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x005559b0: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005559b4: sb $zero, 0xb($s0)
    goto label_0x555a50;                                        // 0x005559b8: b 0x555a50
    v0 = 1;                                                     // 0x005559bc: addiu $v0, $zero, 1
label_0x5559c0:
    a0 = *(uint8_t*)((s0) + 0xc8c);                             // 0x005559c0: lbu $a0, 0xc8c($s0)
    v0 = 0x39 << 16;                                            // 0x005559c4: lui $v0, 0x39
    v0 = 0x00397b64;  // v0 + 0x7b64                            // 0x005559c8: addiu $v0, $v0, 0x7b64
    v1 = a0 << 4;                                               // 0x005559cc: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x005559d0: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005559d4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005559d8: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x005559dc: lh $v0, 0($v0)
    if (v0 != 0) goto label_0x555a0c;                           // 0x005559e0: bnez $v0, 0x555a0c
    v1 = 2;                                                     // 0x005559e4: addiu $v1, $zero, 2
    v0 = 8;                                                     // 0x005559e8: addiu $v0, $zero, 8
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005559ec: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x005559f0: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005559f4: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005559f8: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x005559fc: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00555a00: sb $zero, 0xb($s0)
    goto label_0x555a50;                                        // 0x00555a04: b 0x555a50
    v0 = 1;                                                     // 0x00555a08: addiu $v0, $zero, 1
label_0x555a0c:
    v0 = *(uint8_t*)((s0) + 0xcea);                             // 0x00555a0c: lbu $v0, 0xcea($s0)
    v0 = v0 & 0x80;                                             // 0x00555a10: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x555a50;                           // 0x00555a14: beqz $v0, 0x555a50
    v0 = 0;                                                     // 0x00555a18: move $v0, $zero
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x00555a1c: lw $v0, 0xf90($s0)
    v0 = v0 & 0x440;                                            // 0x00555a20: andi $v0, $v0, 0x440
    if (v0 != 0) goto label_0x555a34;                           // 0x00555a24: bnez $v0, 0x555a34
    a0 = s0;                                                    // 0x00555a28: move $a0, $s0
    goto label_0x555a50;                                        // 0x00555a2c: b 0x555a50
    v0 = 0;                                                     // 0x00555a30: move $v0, $zero
label_0x555a34:
    func_005551a0();  // 5551a0                                 // 0x00555a34: jal 0x5551a0
    /* nop */                                                   // 0x00555a38: nop 
    if (v0 == 0) goto label_0x555a4c;                           // 0x00555a3c: beqz $v0, 0x555a4c
    /* nop */                                                   // 0x00555a40: nop 
    goto label_0x555a50;                                        // 0x00555a44: b 0x555a50
    v0 = 1;                                                     // 0x00555a48: addiu $v0, $zero, 1
label_0x555a4c:
    v0 = 0;                                                     // 0x00555a4c: move $v0, $zero
label_0x555a50:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00555a50: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00555a54: lq $s0, 0($sp)
    return;                                                     // 0x00555a58: jr $ra
    sp = sp + 0x20;                                             // 0x00555a5c: addiu $sp, $sp, 0x20
}