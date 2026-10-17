void func_005d2fd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d2fd0: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x005d2fd4: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005d2fd8: sd $ra, 0($sp)
    v1 = 6;                                                     // 0x005d2fdc: addiu $v1, $zero, 6
    *(uint64_t*)((sp) + 0x18) = a0;                             // 0x005d2fe0: sd $a0, 0x18($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005d2fe4: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5d303c;                          // 0x005d2fe8: beq $a0, $v1, 0x5d303c
    at = 0x63 << 16;                                            // 0x005d2fec: lui $at, 0x63
    v1 = 0x14;                                                  // 0x005d2ff0: addiu $v1, $zero, 0x14
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005d2ff4: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x5d303c;                          // 0x005d2ff8: bne $a0, $v1, 0x5d303c
    /* nop */                                                   // 0x005d2ffc: nop 
    v1 = *(int8_t*)((sp) + 0x18);                               // 0x005d3000: lb $v1, 0x18($sp)
    at = 0x63 << 16;                                            // 0x005d3004: lui $at, 0x63
    if (v1 != 0) goto label_0x5d3034;                           // 0x005d3008: bnez $v1, 0x5d3034
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005d300c: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x005d3010: lui $at, 0x63
    v1 = 7;                                                     // 0x005d3014: addiu $v1, $zero, 7
    g_0062de01 = 0;  // Global at 0x0062de01                    // 0x005d3018: sb $zero, -0x21ff($at)
    at = 0x63 << 16;                                            // 0x005d301c: lui $at, 0x63
    g_0062de00 = v1;  // Global at 0x0062de00                   // 0x005d3020: sb $v1, -0x2200($at)
    v1 = -1;                                                    // 0x005d3024: addiu $v1, $zero, -1
    at = 0x63 << 16;                                            // 0x005d3028: lui $at, 0x63
    goto label_0x5d303c;                                        // 0x005d302c: b 0x5d303c
    g_0062e791 = v1;  // Global at 0x0062e791                   // 0x005d3030: sb $v1, -0x186f($at)
label_0x5d3034:
    func_005a4c80();  // 5a4c80                                 // 0x005d3034: jal 0x5a4c80
    a0 = 4;                                                     // 0x005d3038: addiu $a0, $zero, 4
label_0x5d303c:
    ra = *(int64_t*)(sp);                                       // 0x005d303c: ld $ra, 0($sp)
    return;                                                     // 0x005d3040: jr $ra
    sp = sp + 0x20;                                             // 0x005d3044: addiu $sp, $sp, 0x20
}