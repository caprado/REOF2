void func_0063c6d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0063c6d0: addiu $sp, $sp, -0x10
    at = 0x31 << 16;                                            // 0x0063c6d4: lui $at, 0x31
    *(uint64_t*)(sp) = ra;                                      // 0x0063c6d8: sd $ra, 0($sp)
    a2 = *(uint16_t*)((a0) + 0x1e2);                            // 0x0063c6dc: lhu $a2, 0x1e2($a0)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x0063c6e0: lhu $v1, 0x37bc($at)
    if (a2 == v1) goto label_0x63c73c;                          // 0x0063c6e4: beq $a2, $v1, 0x63c73c
    v1 = a1 & 0xff;                                             // 0x0063c6e8: andi $v1, $a1, 0xff
    a1 = 1;                                                     // 0x0063c6ec: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x63c718;                          // 0x0063c6f0: beq $v1, $a1, 0x63c718
    /* nop */                                                   // 0x0063c6f4: nop 
    if (v1 == 0) goto label_0x63c708;                           // 0x0063c6f8: beqz $v1, 0x63c708
    a1 = 0;                                                     // 0x0063c6fc: move $a1, $zero
    goto label_0x63c740;                                        // 0x0063c700: b 0x63c740
    ra = *(int64_t*)(sp);                                       // 0x0063c704: ld $ra, 0($sp)
label_0x63c708:
    func_001b8840();  // 1b8840                                 // 0x0063c708: jal 0x1b8840
    /* nop */                                                   // 0x0063c70c: nop 
    goto label_0x63c73c;                                        // 0x0063c710: b 0x63c73c
    /* nop */                                                   // 0x0063c714: nop 
label_0x63c718:
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x0063c718: lbu $v1, 8($a0)
    a2 = 2;                                                     // 0x0063c71c: addiu $a2, $zero, 2
    if (v1 != a2) goto label_0x63c73c;                          // 0x0063c720: bne $v1, $a2, 0x63c73c
    /* nop */                                                   // 0x0063c724: nop 
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x0063c728: lbu $v1, 9($a0)
    if (v1 != a2) goto label_0x63c73c;                          // 0x0063c72c: bne $v1, $a2, 0x63c73c
    /* nop */                                                   // 0x0063c730: nop 
    func_001b8840();  // 1b8840                                 // 0x0063c734: jal 0x1b8840
    /* nop */                                                   // 0x0063c738: nop 
label_0x63c73c:
    ra = *(int64_t*)(sp);                                       // 0x0063c73c: ld $ra, 0($sp)
label_0x63c740:
    return;                                                     // 0x0063c740: jr $ra
    sp = sp + 0x10;                                             // 0x0063c744: addiu $sp, $sp, 0x10
}