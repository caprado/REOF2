void func_005b8fd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x005b8fd0: lhu $a1, 0x546($a0)
    v1 = 0xff;                                                  // 0x005b8fd4: addiu $v1, $zero, 0xff
    v0 = 0x00249818;  // gp-0x78d8                              // 0x005b8fd8: addiu $v0, $gp, -0x78d8
    a1 = a1 | 4;                                                // 0x005b8fdc: ori $a1, $a1, 4
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005b8fe0: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005b8fe4: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005b8fe8: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x005b8fec: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x005b8ff0: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x005b8ff4: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x005b8ff8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005b8ffc: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005b9000: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005b9004: jr $v0
}