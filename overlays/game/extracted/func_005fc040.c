void func_005fc040() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005fc040: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005fc044: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005fc048: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005fc04c: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x005fc050: lbu $v0, 8($a0)
    *(uint8_t*)((a0) + 0xbfc) = v0;                             // 0x005fc054: sb $v0, 0xbfc($a0)
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x005fc058: lbu $v0, 9($a0)
    *(uint8_t*)((a0) + 0xbfd) = v0;                             // 0x005fc05c: sb $v0, 0xbfd($a0)
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x005fc060: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x005fc064: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x005fc068: sb $zero, 0xb($a0)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x005fc06c: lbu $v0, 8($a0)
    if (v0 != v1) goto label_0x5fc0e4;                          // 0x005fc070: bne $v0, $v1, 0x5fc0e4
    s0 = a0;                                                    // 0x005fc074: move $s0, $a0
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x005fc078: lbu $v0, 9($s0)
    if (v0 != 0) goto label_0x5fc0e4;                           // 0x005fc07c: bnez $v0, 0x5fc0e4
    a0 = v1;                                                    // 0x005fc080: move $a0, $v1
    func_001ae5c0();  // 1ae5c0                                 // 0x005fc084: jal 0x1ae5c0
    /* nop */                                                   // 0x005fc088: nop 
    v0 = v0 & 0xffff;                                           // 0x005fc08c: andi $v0, $v0, 0xffff
    v0 = v0 & 7;                                                // 0x005fc090: andi $v0, $v0, 7
    at = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x005fc094: sltiu $at, $v0, 6
    if (at == 0) goto label_0x5fc0dc;                           // 0x005fc098: beqz $at, 0x5fc0dc
    v1 = 0x75 << 16;                                            // 0x005fc09c: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x005fc0a0: sll $v0, $v0, 2
    v1 = 0x00752a40;  // v1 + 0x2a40                            // 0x005fc0a4: addiu $v1, $v1, 0x2a40
    v0 = v0 + v1;                                               // 0x005fc0a8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005fc0ac: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005fc0b0: jr $v0
    /* nop */                                                   // 0x005fc0b4: nop 
label_0x5fc0b8:
    v0 = 1;                                                     // 0x005fc0b8: addiu $v0, $zero, 1
    goto label_0x5fc0e8;                                        // 0x005fc0bc: b 0x5fc0e8
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005fc0c0: sb $v0, 9($s0)
label_0x5fc0c4:
    v0 = 2;                                                     // 0x005fc0c4: addiu $v0, $zero, 2
    goto label_0x5fc0e8;                                        // 0x005fc0c8: b 0x5fc0e8
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005fc0cc: sb $v0, 9($s0)
label_0x5fc0d0:
    v0 = 3;                                                     // 0x005fc0d0: addiu $v0, $zero, 3
    goto label_0x5fc0e8;                                        // 0x005fc0d4: b 0x5fc0e8
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005fc0d8: sb $v0, 9($s0)
label_0x5fc0dc:
    goto label_0x5fc0e8;                                        // 0x005fc0dc: b 0x5fc0e8
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005fc0e0: sb $zero, 9($s0)
label_0x5fc0e4:
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005fc0e4: sb $zero, 9($s0)
label_0x5fc0e8:
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x005fc0e8: lh $v1, 0x520($s0)
    v0 = 4;                                                     // 0x005fc0ec: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5fc108;                          // 0x005fc0f0: beq $v1, $v0, 0x5fc108
    v0 = 0xa;                                                   // 0x005fc0f4: addiu $v0, $zero, 0xa
    v0 = 5;                                                     // 0x005fc0f8: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x5fc110;                          // 0x005fc0fc: bne $v1, $v0, 0x5fc110
    a0 = s0;                                                    // 0x005fc100: move $a0, $s0
    v0 = 0xa;                                                   // 0x005fc104: addiu $v0, $zero, 0xa
label_0x5fc108:
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005fc108: sb $v0, 0xa($s0)
    a0 = s0;                                                    // 0x005fc10c: move $a0, $s0
label_0x5fc110:
    func_005fcb30();  // 5fcb30                                 // 0x005fc110: jal 0x5fcb30
    /* nop */                                                   // 0x005fc114: nop 
    v1 = 7;                                                     // 0x005fc118: addiu $v1, $zero, 7
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x005fc11c: sb $v1, 0xc54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fc120: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005fc124: lq $s0, 0($sp)
    return;                                                     // 0x005fc128: jr $ra
    sp = sp + 0x20;                                             // 0x005fc12c: addiu $sp, $sp, 0x20
}