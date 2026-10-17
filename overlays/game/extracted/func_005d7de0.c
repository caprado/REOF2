void func_005d7de0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0xff;                                                  // 0x005d7de0: addiu $v1, $zero, 0xff
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005d7de4: sb $v1, 0x32($a0)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x005d7de8: lbu $v0, 0xa($a0)
    if (v0 != 0) goto label_0x5d7e04;                           // 0x005d7dec: bnez $v0, 0x5d7e04
    /* nop */                                                   // 0x005d7df0: nop 
    *(uint8_t*)((a0) + 0xce7) = v1;                             // 0x005d7df4: sb $v1, 0xce7($a0)
    v0 = *(uint8_t*)((a0) + 0x115);                             // 0x005d7df8: lbu $v0, 0x115($a0)
    v0 = v0 | 1;                                                // 0x005d7dfc: ori $v0, $v0, 1
    *(uint8_t*)((a0) + 0x115) = v0;                             // 0x005d7e00: sb $v0, 0x115($a0)
label_0x5d7e04:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x005d7e04: lbu $v1, 9($a0)
    v0 = 0x72 << 16;                                            // 0x005d7e08: lui $v0, 0x72
    v0 = 0x0071c470;  // v0 + -0x3b90                           // 0x005d7e0c: addiu $v0, $v0, -0x3b90
    v1 = v1 << 2;                                               // 0x005d7e10: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005d7e14: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005d7e18: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005d7e1c: jr $v0
}