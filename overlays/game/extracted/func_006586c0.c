void func_006586c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x006586c0: lhu $a1, 0x546($a0)
    v1 = 1;                                                     // 0x006586c4: addiu $v1, $zero, 1
    a1 = a1 | 0x1f;                                             // 0x006586c8: ori $a1, $a1, 0x1f
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x006586cc: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x006586d0: sb $zero, 1($a0)
    *(uint8_t*)((a0) + 0xc9e) = v1;                             // 0x006586d4: sb $v1, 0xc9e($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006586d8: lbu $v1, 0xa($a0)
    if (v1 != 0) goto label_0x6586f8;                           // 0x006586dc: bnez $v1, 0x6586f8
    /* nop */                                                   // 0x006586e0: nop 
    v1 = v1 + 1;                                                // 0x006586e4: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x006586e8: sb $v1, 0xa($a0)
    *(uint32_t*)((a0) + 0x4ec) = 0;                             // 0x006586ec: sw $zero, 0x4ec($a0)
    *(uint32_t*)((a0) + 0x4e8) = 0;                             // 0x006586f0: sw $zero, 0x4e8($a0)
    *(uint32_t*)((a0) + 0x4e4) = 0;                             // 0x006586f4: sw $zero, 0x4e4($a0)
label_0x6586f8:
    return;                                                     // 0x006586f8: jr $ra
}