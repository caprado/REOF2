void func_005aa6f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005aa6f0: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x005aa6f4: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005aa6f8: sd $ra, 0($sp)
    v1 = 6;                                                     // 0x005aa6fc: addiu $v1, $zero, 6
    *(uint64_t*)((sp) + 0x18) = a0;                             // 0x005aa700: sd $a0, 0x18($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005aa704: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5aa760;                          // 0x005aa708: beq $a0, $v1, 0x5aa760
    at = 0x63 << 16;                                            // 0x005aa70c: lui $at, 0x63
    v1 = 0xb;                                                   // 0x005aa710: addiu $v1, $zero, 0xb
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005aa714: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x5aa760;                          // 0x005aa718: bne $a0, $v1, 0x5aa760
    /* nop */                                                   // 0x005aa71c: nop 
    a0 = *(int8_t*)((sp) + 0x18);                               // 0x005aa720: lb $a0, 0x18($sp)
    if (a0 != 0) goto label_0x5aa74c;                           // 0x005aa724: bnez $a0, 0x5aa74c
    v1 = -1;                                                    // 0x005aa728: addiu $v1, $zero, -1
    at = 0x63 << 16;                                            // 0x005aa72c: lui $at, 0x63
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005aa730: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x005aa734: lui $at, 0x63
    v1 = g_0062de00;  // Global at 0x0062de00                   // 0x005aa738: lb $v1, -0x2200($at)
    v1 = v1 + 1;                                                // 0x005aa73c: addiu $v1, $v1, 1
    at = 0x63 << 16;                                            // 0x005aa740: lui $at, 0x63
    goto label_0x5aa760;                                        // 0x005aa744: b 0x5aa760
    g_0062de00 = v1;  // Global at 0x0062de00                   // 0x005aa748: sb $v1, -0x2200($at)
label_0x5aa74c:
    if (a0 != v1) goto label_0x5aa760;                          // 0x005aa74c: bne $a0, $v1, 0x5aa760
    at = 0x63 << 16;                                            // 0x005aa750: lui $at, 0x63
    a0 = 0x48;                                                  // 0x005aa754: addiu $a0, $zero, 0x48
    func_005a6f20();  // 5a6f20                                 // 0x005aa758: jal 0x5a6f20
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005aa75c: sb $zero, -0x1de5($at)
label_0x5aa760:
    ra = *(int64_t*)(sp);                                       // 0x005aa760: ld $ra, 0($sp)
    return;                                                     // 0x005aa764: jr $ra
    sp = sp + 0x20;                                             // 0x005aa768: addiu $sp, $sp, 0x20
}