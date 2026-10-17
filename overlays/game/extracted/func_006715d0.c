void func_006715d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(int32_t*)((a0) + 4);                                 // 0x006715d0: lw $a2, 4($a0)
    v1 = 0x49 << 16;                                            // 0x006715d4: lui $v1, 0x49
    a1 = *(int32_t*)(a0);                                       // 0x006715d8: lw $a1, 0($a0)
    v1 = 0x0049021a;  // v1 + 0x21a                             // 0x006715dc: addiu $v1, $v1, 0x21a
    v0 = 0;                                                     // 0x006715e0: move $v0, $zero
    a0 = 1;                                                     // 0x006715e4: addiu $a0, $zero, 1
    a0 = a0 << a2;                                              // 0x006715e8: sllv $a0, $a0, $a2
    a2 = ~(a0 | 0);                                             // 0x006715ec: nor $a2, $a0, $zero
    a0 = a1 << 1;                                               // 0x006715f0: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x006715f4: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x006715f8: sll $a0, $a0, 2
    a1 = a2 & 0xffff;                                           // 0x006715fc: andi $a1, $a2, 0xffff
    a0 = v1 + a0;                                               // 0x00671600: addu $a0, $v1, $a0
    v1 = *(uint16_t*)(a0);                                      // 0x00671604: lhu $v1, 0($a0)
    v1 = v1 & a1;                                               // 0x00671608: and $v1, $v1, $a1
    return;                                                     // 0x0067160c: jr $ra
    *(uint16_t*)(a0) = v1;                                      // 0x00671610: sh $v1, 0($a0)
}