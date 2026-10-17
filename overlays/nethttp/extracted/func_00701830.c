void func_00701830() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00701830: addiu $sp, $sp, -0x10
    v0 = 0x0024ab28;  // gp-0x65c8                              // 0x00701834: addiu $v0, $gp, -0x65c8
    *(uint32_t*)((sp) + 0xc) = 0;                               // 0x00701838: sw $zero, 0xc($sp)
    v1 = *(int32_t*)((sp) + 0xc);                               // 0x0070183c: lw $v1, 0xc($sp)
    v1 = v1 << 2;                                               // 0x00701840: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00701844: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00701848: lw $v0, 0($v0)
    return;                                                     // 0x0070184c: jr $ra
    sp = sp + 0x10;                                             // 0x00701850: addiu $sp, $sp, 0x10
}