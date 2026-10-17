/** @category game/ui @status complete @author caprado */
void func_005433d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint32_t*)((a0) + 0x70) = 0;                              // 0x005433d0: sw $zero, 0x70($a0)
    v1 = 1;                                                     // 0x005433d4: addiu $v1, $zero, 1
    a1 = *(uint8_t*)((a0) + 0xc);                               // 0x005433d8: lbu $a1, 0xc($a0)
    *(uint32_t*)((a0) + 0x68) = a1;                             // 0x005433dc: sw $a1, 0x68($a0)
    *(uint32_t*)((a0) + 0x6c) = 0;                              // 0x005433e0: sw $zero, 0x6c($a0)
    *(uint8_t*)(a0) = v1;                                       // 0x005433e4: sb $v1, 0($a0)
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x005433e8: sb $zero, 1($a0)
    *(uint16_t*)((a0) + 8) = 0;                                 // 0x005433ec: sh $zero, 8($a0)
    return;                                                     // 0x005433f0: jr $ra
    *(uint8_t*)((a0) + 6) = v1;                                 // 0x005433f4: sb $v1, 6($a0)
}