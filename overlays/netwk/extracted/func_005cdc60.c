void func_005cdc60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int8_t*)((a0) + 4);                                  // 0x005cdc60: lb $v1, 4($a0)
    if (v1 != 0) goto label_0x5cdca0;                           // 0x005cdc64: bnez $v1, 0x5cdca0
    a3 = *(int32_t*)((a0) + 0x10);                              // 0x005cdc68: lw $a3, 0x10($a0)
    v1 = v1 + 1;                                                // 0x005cdc6c: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x005cdc70: sb $v1, 4($a0)
    v1 = *(int8_t*)((a0) + 3);                                  // 0x005cdc74: lb $v1, 3($a0)
    if (v1 == 0) goto label_0x5cdca4;                           // 0x005cdc78: beqz $v1, 0x5cdca4
    a1 = 1;                                                     // 0x005cdc7c: addiu $a1, $zero, 1
    a2 = *(uint16_t*)((a0) + 0x24);                             // 0x005cdc80: lhu $a2, 0x24($a0)
    v1 = 0xff80 << 16;                                          // 0x005cdc84: lui $v1, 0xff80
    a1 = 0xff804000;  // v1 | 0x4000                            // 0x005cdc88: ori $a1, $v1, 0x4000
    v1 = 1;                                                     // 0x005cdc8c: addiu $v1, $zero, 1
    a2 = a2 | 0x400;                                            // 0x005cdc90: ori $a2, $a2, 0x400
    *(uint16_t*)((a0) + 0x24) = a2;                             // 0x005cdc94: sh $a2, 0x24($a0)
    *(uint32_t*)((a0) + 0x2c) = a1;                             // 0x005cdc98: sw $a1, 0x2c($a0)
    *(uint16_t*)((a0) + 0x3a) = v1;                             // 0x005cdc9c: sh $v1, 0x3a($a0)
label_0x5cdca0:
    a1 = 1;                                                     // 0x005cdca0: addiu $a1, $zero, 1
label_0x5cdca4:
    v1 = 8;                                                     // 0x005cdca4: addiu $v1, $zero, 8
    *(uint8_t*)((a0) + 1) = a1;                                 // 0x005cdca8: sb $a1, 1($a0)
    a1 = *(int16_t*)((a3) + 0xa);                               // 0x005cdcac: lh $a1, 0xa($a3)
    if (a1 == v1) goto label_0x5cdcc0;                          // 0x005cdcb0: beq $a1, $v1, 0x5cdcc0
    v1 = 9;                                                     // 0x005cdcb4: addiu $v1, $zero, 9
    if (a1 != v1) goto label_0x5cdcd4;                          // 0x005cdcb8: bne $a1, $v1, 0x5cdcd4
    /* nop */                                                   // 0x005cdcbc: nop 
label_0x5cdcc0:
    a1 = 0x7d;                                                  // 0x005cdcc0: addiu $a1, $zero, 0x7d
    v1 = 0xd0;                                                  // 0x005cdcc4: addiu $v1, $zero, 0xd0
    *(uint16_t*)((a0) + 0x22) = a1;                             // 0x005cdcc8: sh $a1, 0x22($a0)
    goto label_0x5cdce4;                                        // 0x005cdccc: b 0x5cdce4
    *(uint16_t*)((a0) + 0x26) = v1;                             // 0x005cdcd0: sh $v1, 0x26($a0)
label_0x5cdcd4:
    a1 = 0x6d;                                                  // 0x005cdcd4: addiu $a1, $zero, 0x6d
    v1 = 0x28;                                                  // 0x005cdcd8: addiu $v1, $zero, 0x28
    *(uint16_t*)((a0) + 0x22) = a1;                             // 0x005cdcdc: sh $a1, 0x22($a0)
    *(uint16_t*)((a0) + 0x26) = v1;                             // 0x005cdce0: sh $v1, 0x26($a0)
label_0x5cdce4:
    a1 = *(int16_t*)((a3) + 0xa);                               // 0x005cdce4: lh $a1, 0xa($a3)
    v1 = 0x5f << 16;                                            // 0x005cdce8: lui $v1, 0x5f
    v1 = 0x005ebdb0;  // v1 + -0x4250                           // 0x005cdcec: addiu $v1, $v1, -0x4250
    a1 = a1 << 1;                                               // 0x005cdcf0: sll $a1, $a1, 1
    v1 = v1 + a1;                                               // 0x005cdcf4: addu $v1, $v1, $a1
    v1 = *(int16_t*)(v1);                                       // 0x005cdcf8: lh $v1, 0($v1)
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x005cdcfc: sh $v1, 0x28($a0)
    v1 = *(int8_t*)((a0) + 3);                                  // 0x005cdd00: lb $v1, 3($a0)
    if (v1 == 0) goto label_0x5cdd44;                           // 0x005cdd04: beqz $v1, 0x5cdd44
    /* nop */                                                   // 0x005cdd08: nop 
    a1 = *(uint16_t*)((a0) + 0x22);                             // 0x005cdd0c: lhu $a1, 0x22($a0)
    v1 = 0x40;                                                  // 0x005cdd10: addiu $v1, $zero, 0x40
    a1 = a1 + 1;                                                // 0x005cdd14: addiu $a1, $a1, 1
    *(uint16_t*)((a0) + 0x22) = a1;                             // 0x005cdd18: sh $a1, 0x22($a0)
    *(uint16_t*)((a0) + 0x42) = 0;                              // 0x005cdd1c: sh $zero, 0x42($a0)
    *(uint16_t*)((a0) + 0x44) = v1;                             // 0x005cdd20: sh $v1, 0x44($a0)
    *(uint16_t*)((a0) + 0x46) = v1;                             // 0x005cdd24: sh $v1, 0x46($a0)
    a1 = *(int16_t*)((a0) + 0x40);                              // 0x005cdd28: lh $a1, 0x40($a0)
    v1 = *(int16_t*)((a0) + 0x3a);                              // 0x005cdd2c: lh $v1, 0x3a($a0)
    v1 = a1 - v1;                                               // 0x005cdd30: subu $v1, $a1, $v1
    *(uint16_t*)((a0) + 0x40) = v1;                             // 0x005cdd34: sh $v1, 0x40($a0)
    v1 = *(int16_t*)((a0) + 0x40);                              // 0x005cdd38: lh $v1, 0x40($a0)
    v1 = v1 & 0x3f;                                             // 0x005cdd3c: andi $v1, $v1, 0x3f
    *(uint16_t*)((a0) + 0x40) = v1;                             // 0x005cdd40: sh $v1, 0x40($a0)
label_0x5cdd44:
    return;                                                     // 0x005cdd44: jr $ra
}