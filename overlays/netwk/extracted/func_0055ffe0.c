void func_0055ffe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055ffe0: addiu $sp, $sp, -0x20
    at = 0x64 << 16;                                            // 0x0055ffe4: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x0055ffe8: sd $ra, 0($sp)
    v1 = g_00638bf4;  // Global at 0x00638bf4                   // 0x0055ffec: lbu $v1, -0x740c($at)
    if (v1 == 0) goto label_0x56005c;                           // 0x0055fff0: beqz $v1, 0x56005c
    at = 0x64 << 16;                                            // 0x0055fff4: lui $at, 0x64
    v1 = 0x10;                                                  // 0x0055fff8: addiu $v1, $zero, 0x10
    a0 = g_00638ca6;  // Global at 0x00638ca6                   // 0x0055fffc: lhu $a0, -0x735a($at)
    if (a0 == v1) goto label_0x56005c;                          // 0x00560000: beq $a0, $v1, 0x56005c
    /* nop */                                                   // 0x00560004: nop 
    v0 = 2;                                                     // 0x00560008: addiu $v0, $zero, 2
    if (a0 != v0) goto label_0x560054;                          // 0x0056000c: bne $a0, $v0, 0x560054
    at = 0x64 << 16;                                            // 0x00560010: lui $at, 0x64
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x00560014: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x56003c;                           // 0x00560018: bnez $v0, 0x56003c
    v0 = -1;                                                    // 0x0056001c: addiu $v0, $zero, -1
    a0 = 0x67 << 16;                                            // 0x00560020: lui $a0, 0x67
    a1 = 0x67 << 16;                                            // 0x00560024: lui $a1, 0x67
    a0 = 0x0066a806;  // a0 + -0x57fa                           // 0x00560028: addiu $a0, $a0, -0x57fa
    func_00558340();  // 558340                                 // 0x0056002c: jal 0x558340
    a1 = 0x00671c50;  // a1 + 0x1c50                            // 0x00560030: addiu $a1, $a1, 0x1c50
    goto label_0x560054;                                        // 0x00560034: b 0x560054
    /* nop */                                                   // 0x00560038: nop 
label_0x56003c:
    func_00558460();  // 558460                                 // 0x0056003c: jal 0x558460
    *(uint8_t*)((sp) + 0x18) = v0;                              // 0x00560040: sb $v0, 0x18($sp)
    func_005601a0();  // 5601a0                                 // 0x00560044: jal 0x5601a0
    a0 = *(int64_t*)((sp) + 0x18);                              // 0x00560048: ld $a0, 0x18($sp)
    goto label_0x560060;                                        // 0x0056004c: b 0x560060
    ra = *(int64_t*)(sp);                                       // 0x00560050: ld $ra, 0($sp)
label_0x560054:
    func_00560370();  // 560370                                 // 0x00560054: jal 0x560370
    /* nop */                                                   // 0x00560058: nop 
label_0x56005c:
    ra = *(int64_t*)(sp);                                       // 0x0056005c: ld $ra, 0($sp)
label_0x560060:
    return;                                                     // 0x00560060: jr $ra
    sp = sp + 0x20;                                             // 0x00560064: addiu $sp, $sp, 0x20
}