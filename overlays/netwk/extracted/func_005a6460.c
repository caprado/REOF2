void func_005a6460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a6460: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005a6464: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a6468: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a646c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005a6470: move $s0, $a0
    a0 = *(int8_t*)((a0) + 0xf);                                // 0x005a6474: lb $a0, 0xf($a0)
    if (a0 == v1) goto label_0x5a64c0;                          // 0x005a6478: beq $a0, $v1, 0x5a64c0
    /* nop */                                                   // 0x005a647c: nop 
    if (a0 == 0) goto label_0x5a6490;                           // 0x005a6480: beqz $a0, 0x5a6490
    at = 0x63 << 16;                                            // 0x005a6484: lui $at, 0x63
    goto label_0x5a64cc;                                        // 0x005a6488: b 0x5a64cc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a648c: ld $ra, 0x10($sp)
label_0x5a6490:
    func_0054de20();  // 54de20                                 // 0x005a6490: jal 0x54de20
    g_0062d87c = v1;  // Global at 0x0062d87c                   // 0x005a6494: sb $v1, -0x2784($at)
    v0 = 5;                                                     // 0x005a6498: addiu $v0, $zero, 5
    a0 = 1;                                                     // 0x005a649c: addiu $a0, $zero, 1
    func_00544be0();  // 544be0                                 // 0x005a64a0: jal 0x544be0
    *(uint8_t*)((s0) + 0x42b) = v0;                             // 0x005a64a4: sb $v0, 0x42b($s0)
    a1 = 0x5a << 16;                                            // 0x005a64a8: lui $a1, 0x5a
    a0 = v0 & 0xffff;                                           // 0x005a64ac: andi $a0, $v0, 0xffff
    func_0055a080();  // 55a080                                 // 0x005a64b0: jal 0x55a080
    a1 = 0x005a64e0;  // a1 + 0x64e0                            // 0x005a64b4: addiu $a1, $a1, 0x64e0
    goto label_0x5a64c8;                                        // 0x005a64b8: b 0x5a64c8
    /* nop */                                                   // 0x005a64bc: nop 
label_0x5a64c0:
    func_0054de40();  // 54de40                                 // 0x005a64c0: jal 0x54de40
    /* nop */                                                   // 0x005a64c4: nop 
label_0x5a64c8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a64c8: ld $ra, 0x10($sp)
label_0x5a64cc:
    s0 = *(vec128_t*)(sp);                                      // 0x005a64cc: lq $s0, 0($sp)
    return;                                                     // 0x005a64d0: jr $ra
    sp = sp + 0x20;                                             // 0x005a64d4: addiu $sp, $sp, 0x20
}