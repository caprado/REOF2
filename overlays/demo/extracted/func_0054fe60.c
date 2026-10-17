/** @category game/ui @status complete @author caprado */
void func_0054fe60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054fe60: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054fe64: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054fe68: sq $s0, 0($sp)
    a2 = *(int8_t*)((a0) + 2);                                  // 0x0054fe6c: lb $a2, 2($a0)
    at = ((unsigned)a2 < (unsigned)6) ? 1 : 0;                  // 0x0054fe70: sltiu $at, $a2, 6
    if (at == 0) goto label_0x5500c8;                           // 0x0054fe74: beqz $at, 0x5500c8
    s0 = a0;                                                    // 0x0054fe78: move $s0, $a0
    a1 = 0x57 << 16;                                            // 0x0054fe7c: lui $a1, 0x57
    v1 = a2 << 2;                                               // 0x0054fe80: sll $v1, $a2, 2
    a1 = 0x0056c130;  // a1 + -0x3ed0                           // 0x0054fe84: addiu $a1, $a1, -0x3ed0
    v1 = v1 + a1;                                               // 0x0054fe88: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x0054fe8c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0054fe90: jr $v1
    /* nop */                                                   // 0x0054fe94: nop 
label_0x54fe98:
    v0 = a2 + 1;                                                // 0x0054fe98: addiu $v0, $a2, 1
    a0 = 0xe;                                                   // 0x0054fe9c: addiu $a0, $zero, 0xe
    func_001b7a70();  // 1b7a70                                 // 0x0054fea0: jal 0x1b7a70
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x0054fea4: sb $v0, 2($s0)
    if (v0 == 0) goto label_0x54febc;                           // 0x0054fea8: beqz $v0, 0x54febc
    /* nop */                                                   // 0x0054feac: nop 
    v0 = 1;                                                     // 0x0054feb0: addiu $v0, $zero, 1
    goto label_0x54fee0;                                        // 0x0054feb4: b 0x54fee0
    *(uint16_t*)((s0) + 8) = v0;                                // 0x0054feb8: sh $v0, 8($s0)
label_0x54febc:
    v0 = 0x96;                                                  // 0x0054febc: addiu $v0, $zero, 0x96
    func_0034e310();  // 34e310                                 // 0x0054fec0: jal 0x34e310
    *(uint16_t*)((s0) + 8) = v0;                                // 0x0054fec4: sh $v0, 8($s0)
    a2 = 0x57 << 16;                                            // 0x0054fec8: lui $a2, 0x57
    a0 = 0;                                                     // 0x0054fecc: move $a0, $zero
    a2 = 0x0056c110;  // a2 + -0x3ef0                           // 0x0054fed0: addiu $a2, $a2, -0x3ef0
    a1 = 0;                                                     // 0x0054fed4: move $a1, $zero
    func_001ae1b0();  // 1ae1b0                                 // 0x0054fed8: jal 0x1ae1b0
    a3 = 0;                                                     // 0x0054fedc: move $a3, $zero
label_0x54fee0:
    func_001bb9e0();  // 1bb9e0                                 // 0x0054fee0: jal 0x1bb9e0
    a0 = 8;                                                     // 0x0054fee4: addiu $a0, $zero, 8
    goto label_0x5500cc;                                        // 0x0054fee8: b 0x5500cc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054feec: ld $ra, 0x10($sp)
label_0x54fef0:
    v0 = *(int16_t*)((s0) + 8);                                 // 0x0054fef0: lh $v0, 8($s0)
    a0 = 0xe;                                                   // 0x0054fef4: addiu $a0, $zero, 0xe
    v0 = v0 + -1;                                               // 0x0054fef8: addiu $v0, $v0, -1
    func_001b7a70();  // 1b7a70                                 // 0x0054fefc: jal 0x1b7a70
    *(uint16_t*)((s0) + 8) = v0;                                // 0x0054ff00: sh $v0, 8($s0)
    if (v0 == 0) goto label_0x54ff30;                           // 0x0054ff04: beqz $v0, 0x54ff30
    /* nop */                                                   // 0x0054ff08: nop 
    v0 = *(int16_t*)((s0) + 8);                                 // 0x0054ff0c: lh $v0, 8($s0)
    if (v0 > 0) goto label_0x54ff70;                            // 0x0054ff10: bgtz $v0, 0x54ff70
    a0 = 8;                                                     // 0x0054ff14: addiu $a0, $zero, 8
    v0 = 0x3c0;                                                 // 0x0054ff18: addiu $v0, $zero, 0x3c0
    *(uint16_t*)((s0) + 8) = v0;                                // 0x0054ff1c: sh $v0, 8($s0)
    v0 = *(int8_t*)((s0) + 2);                                  // 0x0054ff20: lb $v0, 2($s0)
    v0 = v0 + 1;                                                // 0x0054ff24: addiu $v0, $v0, 1
    goto label_0x54ff6c;                                        // 0x0054ff28: b 0x54ff6c
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x0054ff2c: sb $v0, 2($s0)
label_0x54ff30:
    func_0034d9d0();  // 34d9d0                                 // 0x0054ff30: jal 0x34d9d0
    /* nop */                                                   // 0x0054ff34: nop 
    v1 = 2;                                                     // 0x0054ff38: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x54ff50;                          // 0x0054ff3c: beq $v0, $v1, 0x54ff50
    a0 = 0;                                                     // 0x0054ff40: move $a0, $zero
    v0 = *(int16_t*)((s0) + 8);                                 // 0x0054ff44: lh $v0, 8($s0)
    if (v0 > 0) goto label_0x54ff6c;                            // 0x0054ff48: bgtz $v0, 0x54ff6c
    /* nop */                                                   // 0x0054ff4c: nop 
label_0x54ff50:
    func_001ae380();  // 1ae380                                 // 0x0054ff50: jal 0x1ae380
    /* nop */                                                   // 0x0054ff54: nop 
    v0 = 0x1842;                                                // 0x0054ff58: addiu $v0, $zero, 0x1842
    *(uint16_t*)((s0) + 8) = v0;                                // 0x0054ff5c: sh $v0, 8($s0)
    v0 = *(int8_t*)((s0) + 2);                                  // 0x0054ff60: lb $v0, 2($s0)
    v0 = v0 + 1;                                                // 0x0054ff64: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x0054ff68: sb $v0, 2($s0)
label_0x54ff6c:
    a0 = 8;                                                     // 0x0054ff6c: addiu $a0, $zero, 8
label_0x54ff70:
    func_001bb9e0();  // 1bb9e0                                 // 0x0054ff70: jal 0x1bb9e0
    /* nop */                                                   // 0x0054ff74: nop 
    goto label_0x5500c8;                                        // 0x0054ff78: b 0x5500c8
    /* nop */                                                   // 0x0054ff7c: nop 
label_0x54ff80:
    v1 = *(int32_t*)((s0) + 0x5c);                              // 0x0054ff80: lw $v1, 0x5c($s0)
    if (v1 == 0) goto label_0x54ffd8;                           // 0x0054ff84: beqz $v1, 0x54ffd8
    /* nop */                                                   // 0x0054ff88: nop 
    v1 = *(int16_t*)((s0) + 8);                                 // 0x0054ff8c: lh $v1, 8($s0)
    at = (v1 < 0x15) ? 1 : 0;                                   // 0x0054ff90: slti $at, $v1, 0x15
    if (at != 0) goto label_0x54ffc0;                           // 0x0054ff94: bnez $at, 0x54ffc0
    at = (v1 < 2) ? 1 : 0;                                      // 0x0054ff98: slti $at, $v1, 2
    a2 = 0x14;                                                  // 0x0054ff9c: addiu $a2, $zero, 0x14
    a0 = 0;                                                     // 0x0054ffa0: move $a0, $zero
    *(uint16_t*)((s0) + 8) = a2;                                // 0x0054ffa4: sh $a2, 8($s0)
    func_001addd0();  // 1addd0                                 // 0x0054ffa8: jal 0x1addd0
    a1 = 0;                                                     // 0x0054ffac: move $a1, $zero
    func_001bb9e0();  // 1bb9e0                                 // 0x0054ffb0: jal 0x1bb9e0
    a0 = 7;                                                     // 0x0054ffb4: addiu $a0, $zero, 7
    goto label_0x54ffd0;                                        // 0x0054ffb8: b 0x54ffd0
    v1 = 4;                                                     // 0x0054ffbc: addiu $v1, $zero, 4
label_0x54ffc0:
    if (at == 0) goto label_0x54ffcc;                           // 0x0054ffc0: beqz $at, 0x54ffcc
    v1 = 1;                                                     // 0x0054ffc4: addiu $v1, $zero, 1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x0054ffc8: sh $v1, 8($s0)
label_0x54ffcc:
    v1 = 4;                                                     // 0x0054ffcc: addiu $v1, $zero, 4
label_0x54ffd0:
    goto label_0x5500c8;                                        // 0x0054ffd0: b 0x5500c8
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x0054ffd4: sb $v1, 2($s0)
label_0x54ffd8:
    v1 = *(int16_t*)((s0) + 8);                                 // 0x0054ffd8: lh $v1, 8($s0)
    at = (v1 < 2) ? 1 : 0;                                      // 0x0054ffdc: slti $at, $v1, 2
    if (at != 0) goto label_0x54fff8;                           // 0x0054ffe0: bnez $at, 0x54fff8
    /* nop */                                                   // 0x0054ffe4: nop 
    func_0054f250();  // 54f250                                 // 0x0054ffe8: jal 0x54f250
    /* nop */                                                   // 0x0054ffec: nop 
    if (v0 != 0) goto label_0x5500c8;                           // 0x0054fff0: bnez $v0, 0x5500c8
    /* nop */                                                   // 0x0054fff4: nop 
label_0x54fff8:
    v1 = *(int16_t*)((s0) + 8);                                 // 0x0054fff8: lh $v1, 8($s0)
    v1 = v1 + -1;                                               // 0x0054fffc: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x00550000: sh $v1, 8($s0)
    v1 = *(int16_t*)((s0) + 8);                                 // 0x00550004: lh $v1, 8($s0)
    if (v1 != 0) goto label_0x5500c8;                           // 0x00550008: bnez $v1, 0x5500c8
    a0 = s0;                                                    // 0x0055000c: move $a0, $s0
    func_0054fa50();  // 54fa50                                 // 0x00550010: jal 0x54fa50
    /* nop */                                                   // 0x00550014: nop 
    v1 = *(int8_t*)((s0) + 2);                                  // 0x00550018: lb $v1, 2($s0)
    v1 = v1 + 1;                                                // 0x0055001c: addiu $v1, $v1, 1
    goto label_0x5500c8;                                        // 0x00550020: b 0x5500c8
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x00550024: sb $v1, 2($s0)
label_0x550028:
    func_0034da30();  // 34da30                                 // 0x00550028: jal 0x34da30
    /* nop */                                                   // 0x0055002c: nop 
    if (v0 != 0) goto label_0x5500c8;                           // 0x00550030: bnez $v0, 0x5500c8
    /* nop */                                                   // 0x00550034: nop 
    func_001adbe0();  // 1adbe0                                 // 0x00550038: jal 0x1adbe0
    /* nop */                                                   // 0x0055003c: nop 
    func_001bbab0();  // 1bbab0                                 // 0x00550040: jal 0x1bbab0
    /* nop */                                                   // 0x00550044: nop 
    func_0054f1e0();  // 54f1e0                                 // 0x00550048: jal 0x54f1e0
    a0 = s0;                                                    // 0x0055004c: move $a0, $s0
    goto label_0x5500c8;                                        // 0x00550050: b 0x5500c8
    /* nop */                                                   // 0x00550054: nop 
label_0x550058:
    v1 = *(int16_t*)((s0) + 8);                                 // 0x00550058: lh $v1, 8($s0)
    v1 = v1 + -1;                                               // 0x0055005c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x00550060: sh $v1, 8($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00550064: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00550068: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5500c8;                            // 0x0055006c: bgtz $v1, 0x5500c8
    /* nop */                                                   // 0x00550070: nop 
    func_001adbe0();  // 1adbe0                                 // 0x00550074: jal 0x1adbe0
    /* nop */                                                   // 0x00550078: nop 
    func_0054fa50();  // 54fa50                                 // 0x0055007c: jal 0x54fa50
    a0 = s0;                                                    // 0x00550080: move $a0, $s0
    v1 = 2;                                                     // 0x00550084: addiu $v1, $zero, 2
    *(uint16_t*)((s0) + 8) = v1;                                // 0x00550088: sh $v1, 8($s0)
    v1 = *(int8_t*)((s0) + 2);                                  // 0x0055008c: lb $v1, 2($s0)
    v1 = v1 + 1;                                                // 0x00550090: addiu $v1, $v1, 1
    goto label_0x5500c8;                                        // 0x00550094: b 0x5500c8
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x00550098: sb $v1, 2($s0)
label_0x55009c:
    v1 = *(int16_t*)((s0) + 8);                                 // 0x0055009c: lh $v1, 8($s0)
    v1 = v1 + -1;                                               // 0x005500a0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x005500a4: sh $v1, 8($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005500a8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005500ac: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5500c8;                            // 0x005500b0: bgtz $v1, 0x5500c8
    /* nop */                                                   // 0x005500b4: nop 
    func_001bbab0();  // 1bbab0                                 // 0x005500b8: jal 0x1bbab0
    /* nop */                                                   // 0x005500bc: nop 
    func_0054f1e0();  // 54f1e0                                 // 0x005500c0: jal 0x54f1e0
    a0 = s0;                                                    // 0x005500c4: move $a0, $s0
label_0x5500c8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005500c8: ld $ra, 0x10($sp)
label_0x5500cc:
    s0 = *(vec128_t*)(sp);                                      // 0x005500cc: lq $s0, 0($sp)
    return;                                                     // 0x005500d0: jr $ra
    sp = sp + 0x20;                                             // 0x005500d4: addiu $sp, $sp, 0x20
}