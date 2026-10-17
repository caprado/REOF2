void func_0071e620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(uint8_t*)((a1) + 1);                                 // 0x0071e620: lbu $a2, 1($a1)
    v0 = *(uint8_t*)(a1);                                       // 0x0071e624: lbu $v0, 0($a1)
    v1 = *(uint8_t*)((a1) + 2);                                 // 0x0071e628: lbu $v1, 2($a1)
    a2 = a2 << 0x10;                                            // 0x0071e62c: sll $a2, $a2, 0x10
    a3 = *(uint8_t*)((a1) + 3);                                 // 0x0071e630: lbu $a3, 3($a1)
    v0 = v0 << 0x18;                                            // 0x0071e634: sll $v0, $v0, 0x18
    v1 = v1 << 8;                                               // 0x0071e638: sll $v1, $v1, 8
    v0 = v0 | a3;                                               // 0x0071e63c: or $v0, $v0, $a3
    v1 = v1 | a2;                                               // 0x0071e640: or $v1, $v1, $a2
    v0 = v0 | v1;                                               // 0x0071e644: or $v0, $v0, $v1
    return;                                                     // 0x0071e648: jr $ra
    *(uint32_t*)(a0) = v0;                                      // 0x0071e64c: sw $v0, 0($a0)
}