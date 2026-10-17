void func_0061ffc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a1 & 0xff;                                             // 0x0061ffc0: andi $a2, $a1, 0xff
    sp = sp + -0x30;                                            // 0x0061ffc4: addiu $sp, $sp, -0x30
    v0 = a2 << 4;                                               // 0x0061ffc8: sll $v0, $a2, 4
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0061ffcc: sd $ra, 0x20($sp)
    a2 = v0 - a2;                                               // 0x0061ffd0: subu $a2, $v0, $a2
    v1 = 0x39 << 16;                                            // 0x0061ffd4: lui $v1, 0x39
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0061ffd8: sq $s1, 0x10($sp)
    v1 = 0x00397b46;  // v1 + 0x7b46                            // 0x0061ffdc: addiu $v1, $v1, 0x7b46
    a2 = a2 << 2;                                               // 0x0061ffe0: sll $a2, $a2, 2
    *(vec128_t*)(sp) = s0;                                      // 0x0061ffe4: sq $s0, 0($sp)
    v1 = v1 + a2;                                               // 0x0061ffe8: addu $v1, $v1, $a2
    v0 = 0x2cf4;                                                // 0x0061ffec: addiu $v0, $zero, 0x2cf4
    v1 = *(uint16_t*)(v1);                                      // 0x0061fff0: lhu $v1, 0($v1)
    s1 = a0;                                                    // 0x0061fff4: move $s1, $a0
    if (v1 == v0) goto label_0x620070;                          // 0x0061fff8: beq $v1, $v0, 0x620070
    s0 = a1;                                                    // 0x0061fffc: move $s0, $a1
    v0 = 0x2b02;                                                // 0x00620000: addiu $v0, $zero, 0x2b02
    if (v1 == v0) goto label_0x620070;                          // 0x00620004: beq $v1, $v0, 0x620070
    v0 = 0x3201;                                                // 0x00620008: addiu $v0, $zero, 0x3201
    if (v1 == v0) goto label_0x620070;                          // 0x0062000c: beq $v1, $v0, 0x620070
    /* nop */                                                   // 0x00620010: nop 
    v0 = 0xa0;                                                  // 0x00620014: addiu $v0, $zero, 0xa0
    if (v1 == v0) goto label_0x620040;                          // 0x00620018: beq $v1, $v0, 0x620040
    v0 = 0x193;                                                 // 0x0062001c: addiu $v0, $zero, 0x193
    if (v1 == v0) goto label_0x620030;                          // 0x00620020: beq $v1, $v0, 0x620030
    /* nop */                                                   // 0x00620024: nop 
    goto label_0x620084;                                        // 0x00620028: b 0x620084
    v0 = 0;                                                     // 0x0062002c: move $v0, $zero
label_0x620030:
    func_00601cc0();  // 601cc0                                 // 0x00620030: jal 0x601cc0
    /* nop */                                                   // 0x00620034: nop 
    goto label_0x620090;                                        // 0x00620038: b 0x620090
    v0 = 1;                                                     // 0x0062003c: addiu $v0, $zero, 1
label_0x620040:
    func_001afb80();  // 1afb80                                 // 0x00620040: jal 0x1afb80
    /* nop */                                                   // 0x00620044: nop 
    v1 = 1;                                                     // 0x00620048: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x620074;                          // 0x0062004c: bne $v0, $v1, 0x620074
    a0 = s1;                                                    // 0x00620050: move $a0, $s1
    at = 0x39 << 16;                                            // 0x00620054: lui $at, 0x39
    g_0038ae15 = v1;  // Global at 0x0038ae15                   // 0x00620058: sb $v1, -0x51eb($at)
    at = 0x39 << 16;                                            // 0x0062005c: lui $at, 0x39
    v0 = g_0038ade4;  // Global at 0x0038ade4                   // 0x00620060: lw $v0, -0x521c($at)
    v0 = v0 + 1;                                                // 0x00620064: addiu $v0, $v0, 1
    at = 0x39 << 16;                                            // 0x00620068: lui $at, 0x39
    g_0038ade4 = v0;  // Global at 0x0038ade4                   // 0x0062006c: sw $v0, -0x521c($at)
label_0x620070:
    a0 = s1;                                                    // 0x00620070: move $a0, $s1
label_0x620074:
    func_00601d10();  // 601d10                                 // 0x00620074: jal 0x601d10
    a1 = s0;                                                    // 0x00620078: move $a1, $s0
    goto label_0x62008c;                                        // 0x0062007c: b 0x62008c
    /* nop */                                                   // 0x00620080: nop 
label_0x620084:
    goto label_0x620094;                                        // 0x00620084: b 0x620094
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00620088: ld $ra, 0x20($sp)
label_0x62008c:
    v0 = 1;                                                     // 0x0062008c: addiu $v0, $zero, 1
label_0x620090:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00620090: ld $ra, 0x20($sp)
label_0x620094:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00620094: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00620098: lq $s0, 0($sp)
    return;                                                     // 0x0062009c: jr $ra
    sp = sp + 0x30;                                             // 0x006200a0: addiu $sp, $sp, 0x30
}