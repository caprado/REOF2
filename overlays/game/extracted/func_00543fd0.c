void func_00543fd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x47 << 16;                                            // 0x00543fd0: lui $v1, 0x47
    at = 0x31 << 16;                                            // 0x00543fd4: lui $at, 0x31
    a0 = a0 & 0xff;                                             // 0x00543fd8: andi $a0, $a0, 0xff
    v1 = 0x00477660;  // v1 + 0x7660                            // 0x00543fdc: addiu $v1, $v1, 0x7660
    v1 = v1 + a0;                                               // 0x00543fe0: addu $v1, $v1, $a0
    v0 = a1 & 0xff;                                             // 0x00543fe4: andi $v0, $a1, 0xff
    a2 = g_003137ba;  // Global at 0x003137ba                   // 0x00543fe8: lhu $a2, 0x37ba($at)
    a1 = 0x74 << 16;                                            // 0x00543fec: lui $a1, 0x74
    a0 = *(uint8_t*)(v1);                                       // 0x00543ff0: lbu $a0, 0($v1)
    a1 = 0x0073d020;  // a1 + -0x2fe0                           // 0x00543ff4: addiu $a1, $a1, -0x2fe0
    v1 = a2 << 2;                                               // 0x00543ff8: sll $v1, $a2, 2
    v1 = a1 + v1;                                               // 0x00543ffc: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x00544000: lw $v1, 0($v1)
    v1 = v1 + a0;                                               // 0x00544004: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00544008: lbu $v1, 0($v1)
    return;                                                     // 0x0054400c: jr $ra
    v0 = v0 | v1;                                               // 0x00544010: or $v0, $v0, $v1
}