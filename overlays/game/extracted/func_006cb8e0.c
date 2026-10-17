void func_006cb8e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006cb8e0: lbu $v1, 9($a0)
    v0 = 0x0024a254;  // gp-0x6e9c                              // 0x006cb8e4: addiu $v0, $gp, -0x6e9c
    v1 = v1 << 2;                                               // 0x006cb8e8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006cb8ec: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006cb8f0: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006cb8f4: jr $v0
    /* nop */                                                   // 0x006cb8f8: nop 
    /* nop */                                                   // 0x006cb8fc: nop 
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x006cb900: sb $zero, 1($a0)
    v1 = 0xff;                                                  // 0x006cb904: addiu $v1, $zero, 0xff
    return;                                                     // 0x006cb908: jr $ra
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x006cb90c: sb $v1, 0x32($a0)
}