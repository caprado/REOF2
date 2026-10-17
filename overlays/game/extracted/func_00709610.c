void func_00709610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x17;                                                  // 0x00709610: addiu $v0, $zero, 0x17
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x00709614: sh $v0, 0x546($a0)
    v0 = 0xff;                                                  // 0x00709618: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0070961c: sb $v0, 0x32($a0)
    v0 = 1;                                                     // 0x00709620: addiu $v0, $zero, 1
    *(uint8_t*)((a0) + 0xbbd) = v0;                             // 0x00709624: sb $v0, 0xbbd($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00709628: lw $v1, 0xcb0($a0)
    v0 = 0x75 << 16;                                            // 0x0070962c: lui $v0, 0x75
    v0 = 0x007502e0;  // v0 + 0x2e0                             // 0x00709630: addiu $v0, $v0, 0x2e0
    v1 = v1 | 0x309;                                            // 0x00709634: ori $v1, $v1, 0x309
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00709638: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x0070963c: lbu $v1, 8($a0)
    v1 = v1 << 2;                                               // 0x00709640: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00709644: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00709648: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0070964c: jr $v0
}