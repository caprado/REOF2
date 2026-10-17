void func_005d8bc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x005d8bc0: sb $zero, 1($a0)
    a1 = 1;                                                     // 0x005d8bc4: addiu $a1, $zero, 1
    *(uint8_t*)((a0) + 0xbbd) = a1;                             // 0x005d8bc8: sb $a1, 0xbbd($a0)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x005d8bcc: lhu $v1, 0x546($a0)
    v1 = v1 | 0x17;                                             // 0x005d8bd0: ori $v1, $v1, 0x17
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005d8bd4: sh $v1, 0x546($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005d8bd8: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x301;                                            // 0x005d8bdc: ori $v1, $v1, 0x301
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x005d8be0: sw $v1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0xc9e) = a1;                             // 0x005d8be4: sb $a1, 0xc9e($a0)
    *(uint8_t*)((a0) + 0xbc4) = 0;                              // 0x005d8be8: sb $zero, 0xbc4($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005d8bec: lbu $v1, 0xa($a0)
    if (v1 != 0) goto label_0x5d8c10;                           // 0x005d8bf0: bnez $v1, 0x5d8c10
    a1 = v1 + 1;                                                // 0x005d8bf4: addiu $a1, $v1, 1
    v1 = -1;                                                    // 0x005d8bf8: addiu $v1, $zero, -1
    *(uint8_t*)((a0) + 0xa) = a1;                               // 0x005d8bfc: sb $a1, 0xa($a0)
    *(uint16_t*)((a0) + 0x520) = v1;                            // 0x005d8c00: sh $v1, 0x520($a0)
    *(uint32_t*)((a0) + 0x4ec) = 0;                             // 0x005d8c04: sw $zero, 0x4ec($a0)
    *(uint32_t*)((a0) + 0x4e8) = 0;                             // 0x005d8c08: sw $zero, 0x4e8($a0)
    *(uint32_t*)((a0) + 0x4e4) = 0;                             // 0x005d8c0c: sw $zero, 0x4e4($a0)
label_0x5d8c10:
    return;                                                     // 0x005d8c10: jr $ra
}