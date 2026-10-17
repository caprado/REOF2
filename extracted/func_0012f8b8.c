void func_0012f8b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int8_t*)((a0) + 0x2d6);                              // 0x0012f8b8: lb $v0, 0x2d6($a0)
    a1 = a1 << 1;                                               // 0x0012f8bc: sll $a1, $a1, 1
    v1 = 1;                                                     // 0x0012f8c0: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x12f8dc;                          // 0x0012f8c4: beq $v0, $v1, 0x12f8dc
    a1 = a1 + a0;                                               // 0x0012f8c8: addu $a1, $a1, $a0
    v0 = *(int32_t*)((a0) + 0x48);                              // 0x0012f8cc: lw $v0, 0x48($a0)
    *(uint8_t*)((a0) + 0x2d6) = v1;                             // 0x0012f8d0: sb $v1, 0x2d6($a0)
    v0 = v0 + 0x24;                                             // 0x0012f8d4: addiu $v0, $v0, 0x24
    *(uint32_t*)((a0) + 0x48) = v0;                             // 0x0012f8d8: sw $v0, 0x48($a0)
label_0x12f8dc:
    return;                                                     // 0x0012f8dc: jr $ra
    *(uint16_t*)((a1) + 0x2ea) = a2;                            // 0x0012f8e0: sh $a2, 0x2ea($a1)
}