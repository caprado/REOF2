void func_0067c0d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0xd;                                                   // 0x0067c0d0: addiu $v0, $zero, 0xd
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x0067c0d4: sh $v0, 0x546($a0)
    v0 = 0xff;                                                  // 0x0067c0d8: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0067c0dc: sb $v0, 0x32($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x0067c0e0: lbu $v1, 0xa($a0)
    v0 = 0x00249dd0;  // gp-0x7320                              // 0x0067c0e4: addiu $v0, $gp, -0x7320
    v1 = v1 << 2;                                               // 0x0067c0e8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0067c0ec: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0067c0f0: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0067c0f4: jr $v0
}