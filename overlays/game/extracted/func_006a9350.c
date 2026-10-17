void func_006a9350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x006a9350: lhu $a1, 0x546($a0)
    v0 = 0x74 << 16;                                            // 0x006a9354: lui $v0, 0x74
    v1 = 0xff;                                                  // 0x006a9358: addiu $v1, $zero, 0xff
    v0 = 0x0073cc80;  // v0 + -0x3380                           // 0x006a935c: addiu $v0, $v0, -0x3380
    a1 = a1 | 4;                                                // 0x006a9360: ori $a1, $a1, 4
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x006a9364: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x006a9368: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006a936c: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x006a9370: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x006a9374: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006a9378: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x006a937c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006a9380: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006a9384: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006a9388: jr $v0
}