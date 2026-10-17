void func_005cb190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(uint16_t*)((a0) + 2);                                // 0x005cb190: lhu $a2, 2($a0)
    v0 = 0x76 << 16;                                            // 0x005cb194: lui $v0, 0x76
    v0 = 0x0075fc28;  // v0 + -0x3d8                            // 0x005cb198: addiu $v0, $v0, -0x3d8
    a3 = 0;                                                     // 0x005cb19c: move $a3, $zero
    a1 = (unsigned)a2 >> 5;                                     // 0x005cb1a0: srl $a1, $a2, 5
    v1 = a2 & 0x1f;                                             // 0x005cb1a4: andi $v1, $a2, 0x1f
    a1 = a1 << 2;                                               // 0x005cb1a8: sll $a1, $a1, 2
    if (a2 >= 0) goto label_0x5cb1c0;                           // 0x005cb1ac: bgez $a2, 0x5cb1c0
    v0 = v0 + a1;                                               // 0x005cb1b0: addu $v0, $v0, $a1
    if (v1 == 0) goto label_0x5cb1c0;                           // 0x005cb1b4: beqz $v1, 0x5cb1c0
    /* nop */                                                   // 0x005cb1b8: nop 
    v1 = v1 + -0x20;                                            // 0x005cb1bc: addiu $v1, $v1, -0x20
label_0x5cb1c0:
    v0 = *(int32_t*)(v0);                                       // 0x005cb1c0: lw $v0, 0($v0)
    a1 = 1;                                                     // 0x005cb1c4: addiu $a1, $zero, 1
    v1 = a1 << v1;                                              // 0x005cb1c8: sllv $v1, $a1, $v1
    v0 = v0 & v1;                                               // 0x005cb1cc: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x5cb1dc;                           // 0x005cb1d0: beqz $v0, 0x5cb1dc
    /* nop */                                                   // 0x005cb1d4: nop 
    a3 = a1;                                                    // 0x005cb1d8: move $a3, $a1
label_0x5cb1dc:
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x005cb1dc: lbu $v1, 1($a0)
    if (v1 != 0) goto label_0x5cb1f8;                           // 0x005cb1e0: bnez $v1, 0x5cb1f8
    v0 = 1;                                                     // 0x005cb1e4: addiu $v0, $zero, 1
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cb1e8: lw $v0, 4($a0)
    v0 = a3 ^ v0;                                               // 0x005cb1ec: xor $v0, $a3, $v0
    goto label_0x5cb214;                                        // 0x005cb1f0: b 0x5cb214
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cb1f4: sltiu $v0, $v0, 1
label_0x5cb1f8:
    if (v1 != v0) goto label_0x5cb210;                          // 0x005cb1f8: bne $v1, $v0, 0x5cb210
    /* nop */                                                   // 0x005cb1fc: nop 
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cb200: lw $v0, 4($a0)
    v0 = a3 ^ v0;                                               // 0x005cb204: xor $v0, $a3, $v0
    goto label_0x5cb214;                                        // 0x005cb208: b 0x5cb214
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cb20c: sltu $v0, $zero, $v0
label_0x5cb210:
    v0 = 0;                                                     // 0x005cb210: move $v0, $zero
label_0x5cb214:
    return;                                                     // 0x005cb214: jr $ra
}