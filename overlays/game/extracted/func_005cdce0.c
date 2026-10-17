void func_005cdce0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x3b << 16;                                            // 0x005cdce0: lui $at, 0x3b
    v1 = g_003b31fc;  // Global at 0x003b31fc                   // 0x005cdce4: lhu $v1, 0x31fc($at)
    if (v1 == 0) goto label_0x5cdd40;                           // 0x005cdce8: beqz $v1, 0x5cdd40
    v0 = 0;                                                     // 0x005cdcec: move $v0, $zero
    v0 = *(uint8_t*)((a1) + 2);                                 // 0x005cdcf0: lbu $v0, 2($a1)
    if (v0 != 0) goto label_0x5cdd10;                           // 0x005cdcf4: bnez $v0, 0x5cdd10
    /* nop */                                                   // 0x005cdcf8: nop 
    v0 = *(uint8_t*)((a1) + 0xbb4);                             // 0x005cdcfc: lbu $v0, 0xbb4($a1)
    if (v0 == 0) goto label_0x5cdd10;                           // 0x005cdd00: beqz $v0, 0x5cdd10
    v0 = 0;                                                     // 0x005cdd04: move $v0, $zero
    goto label_0x5cdd40;                                        // 0x005cdd08: b 0x5cdd40
    /* nop */                                                   // 0x005cdd0c: nop 
label_0x5cdd10:
    v0 = *(uint8_t*)((a0) + 1);                                 // 0x005cdd10: lbu $v0, 1($a0)
    if (v0 != 0) goto label_0x5cdd30;                           // 0x005cdd14: bnez $v0, 0x5cdd30
    /* nop */                                                   // 0x005cdd18: nop 
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cdd1c: lw $v0, 4($a0)
    v1 = v1 & 0xffff;                                           // 0x005cdd20: andi $v1, $v1, 0xffff
    v0 = v1 ^ v0;                                               // 0x005cdd24: xor $v0, $v1, $v0
    goto label_0x5cdd40;                                        // 0x005cdd28: b 0x5cdd40
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cdd2c: sltiu $v0, $v0, 1
label_0x5cdd30:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cdd30: lw $v0, 4($a0)
    v1 = v1 & 0xffff;                                           // 0x005cdd34: andi $v1, $v1, 0xffff
    v0 = v1 ^ v0;                                               // 0x005cdd38: xor $v0, $v1, $v0
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cdd3c: sltu $v0, $zero, $v0
label_0x5cdd40:
    return;                                                     // 0x005cdd40: jr $ra
}