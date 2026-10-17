void func_0066db80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(int32_t*)(a0);                                       // 0x0066db80: lw $a2, 0($a0)
    at = 0x31 << 16;                                            // 0x0066db84: lui $at, 0x31
    v1 = 0x49 << 16;                                            // 0x0066db88: lui $v1, 0x49
    a1 = g_003137bc;  // Global at 0x003137bc                   // 0x0066db8c: lhu $a1, 0x37bc($at)
    v1 = 0x00490212;  // v1 + 0x212                             // 0x0066db90: addiu $v1, $v1, 0x212
    v0 = 0;                                                     // 0x0066db94: move $v0, $zero
    a0 = 1;                                                     // 0x0066db98: addiu $a0, $zero, 1
    a0 = a0 << a2;                                              // 0x0066db9c: sllv $a0, $a0, $a2
    a2 = a0 & 0xffff;                                           // 0x0066dba0: andi $a2, $a0, 0xffff
    a0 = a1 << 1;                                               // 0x0066dba4: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0066dba8: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x0066dbac: sll $a0, $a0, 2
    a0 = v1 + a0;                                               // 0x0066dbb0: addu $a0, $v1, $a0
    v1 = *(uint16_t*)(a0);                                      // 0x0066dbb4: lhu $v1, 0($a0)
    v1 = v1 | a2;                                               // 0x0066dbb8: or $v1, $v1, $a2
    return;                                                     // 0x0066dbbc: jr $ra
    *(uint16_t*)(a0) = v1;                                      // 0x0066dbc0: sh $v1, 0($a0)
}