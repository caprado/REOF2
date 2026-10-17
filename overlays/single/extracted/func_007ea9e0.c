void func_007ea9e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = 0;                                                     // 0x007ea9e0: move $a3, $zero
    a2 = a0 + a3;                                               // 0x007ea9e4: addu $a2, $a0, $a3
label_0x7ea9e8:
    v1 = a3 << 1;                                               // 0x007ea9e8: sll $v1, $a3, 1
    *(uint8_t*)((a2) + 0x1018) = 0;                             // 0x007ea9ec: sb $zero, 0x1018($a2)
    v1 = a0 + v1;                                               // 0x007ea9f0: addu $v1, $a0, $v1
    *(uint16_t*)((v1) + 0x101c) = 0;                            // 0x007ea9f4: sh $zero, 0x101c($v1)
    a3 = a3 + 1;                                                // 0x007ea9f8: addiu $a3, $a3, 1
    v1 = (a3 < 4) ? 1 : 0;                                      // 0x007ea9fc: slti $v1, $a3, 4
    if (v1 != 0) goto label_0x7ea9e8;                           // 0x007eaa00: bnez $v1, 0x7ea9e8
    a2 = a0 + a3;                                               // 0x007eaa04: addu $a2, $a0, $a3
    v1 = a1 & 0xffff;                                           // 0x007eaa08: andi $v1, $a1, 0xffff
    if (v1 == 0) goto label_0x7eaa1c;                           // 0x007eaa0c: beqz $v1, 0x7eaa1c
    v1 = 1;                                                     // 0x007eaa10: addiu $v1, $zero, 1
    goto label_0x7eaa28;                                        // 0x007eaa14: b 0x7eaa28
    *(uint8_t*)((a0) + 0x1090) = 0;                             // 0x007eaa18: sb $zero, 0x1090($a0)
label_0x7eaa1c:
    *(uint8_t*)((a0) + 0x1090) = v1;                            // 0x007eaa1c: sb $v1, 0x1090($a0)
    v1 = *(uint16_t*)((a0) + 0x1010);                           // 0x007eaa20: lhu $v1, 0x1010($a0)
    *(uint16_t*)((a0) + 0x1012) = v1;                           // 0x007eaa24: sh $v1, 0x1012($a0)
label_0x7eaa28:
    return;                                                     // 0x007eaa28: jr $ra
    *(uint16_t*)((a0) + 0x1010) = a1;                           // 0x007eaa2c: sh $a1, 0x1010($a0)
}