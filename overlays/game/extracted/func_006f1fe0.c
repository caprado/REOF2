void func_006f1fe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 1;                                                     // 0x006f1fe0: addiu $v0, $zero, 1
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x006f1fe4: sh $v0, 0x546($a0)
    v0 = 0x209;                                                 // 0x006f1fe8: addiu $v0, $zero, 0x209
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x006f1fec: sw $v0, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x006f1ff0: lbu $v1, 8($a0)
    v0 = 0x75 << 16;                                            // 0x006f1ff4: lui $v0, 0x75
    v0 = 0x0074e9e0;  // v0 + -0x1620                           // 0x006f1ff8: addiu $v0, $v0, -0x1620
    v1 = v1 << 2;                                               // 0x006f1ffc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006f2000: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006f2004: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006f2008: jr $v0
}