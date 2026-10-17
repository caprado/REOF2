void func_00582810() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00582810: addiu $sp, $sp, -0x30
    a2 = 2;                                                     // 0x00582814: addiu $a2, $zero, 2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00582818: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058281c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00582820: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00582824: move $s1, $a0
    func_00587f60();  // 587f60                                 // 0x00582828: jal 0x587f60
    s0 = a1;                                                    // 0x0058282c: move $s0, $a1
    if (v0 >= 0) goto label_0x582840;                           // 0x00582830: bgez $v0, 0x582840
    /* nop */                                                   // 0x00582834: nop 
    goto label_0x5828cc;                                        // 0x00582838: b 0x5828cc
    v0 = -1;                                                    // 0x0058283c: addiu $v0, $zero, -1
label_0x582840:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582840: lw $v0, -0x5d74($gp)
    *(uint32_t*)((v0) + 4) = 0;                                 // 0x00582844: sw $zero, 4($v0)
    func_00586840();  // 586840                                 // 0x00582848: jal 0x586840
    *(uint8_t*)(s0) = 0;                                        // 0x0058284c: sb $zero, 0($s0)
    func_00586aa0();  // 586aa0                                 // 0x00582850: jal 0x586aa0
    a0 = 2;                                                     // 0x00582854: addiu $a0, $zero, 2
    if (v0 >= 0) goto label_0x582868;                           // 0x00582858: bgez $v0, 0x582868
    /* nop */                                                   // 0x0058285c: nop 
    goto label_0x5828cc;                                        // 0x00582860: b 0x5828cc
    v0 = -1;                                                    // 0x00582864: addiu $v0, $zero, -1
label_0x582868:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582868: lw $a0, -0x5d74($gp)
    v0 = -0xa;                                                  // 0x0058286c: addiu $v0, $zero, -0xa
    v1 = *(int8_t*)((a0) + 0x186);                              // 0x00582870: lb $v1, 0x186($a0)
    if (v1 == v0) goto label_0x5828cc;                          // 0x00582874: beq $v1, $v0, 0x5828cc
    v0 = 0;                                                     // 0x00582878: move $v0, $zero
    at = 1 << 16;                                               // 0x0058287c: lui $at, 1
    at = a0 + at;                                               // 0x00582880: addu $at, $a0, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x00582884: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x00582888: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x0058288c: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x00582890: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x00582894: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x00582898: sll $v0, $v0, 2
    v0 = v0 + a0;                                               // 0x0058289c: addu $v0, $v0, $a0
    v0 = *(int32_t*)((v0) + 0x24f4);                            // 0x005828a0: lw $v0, 0x24f4($v0)
    if (v0 == 0) goto label_0x5828c8;                           // 0x005828a4: beqz $v0, 0x5828c8
    /* nop */                                                   // 0x005828a8: nop 
    *(uint32_t*)(s1) = v0;                                      // 0x005828ac: sw $v0, 0($s1)
    v1 = 2;                                                     // 0x005828b0: addiu $v1, $zero, 2
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005828b4: lw $v0, -0x5d74($gp)
    a0 = s1;                                                    // 0x005828b8: move $a0, $s1
    a1 = s0;                                                    // 0x005828bc: move $a1, $s0
    func_00582960();  // 582960                                 // 0x005828c0: jal 0x582960
    *(uint32_t*)((v0) + 8) = v1;                                // 0x005828c4: sw $v1, 8($v0)
label_0x5828c8:
    v0 = 0;                                                     // 0x005828c8: move $v0, $zero
label_0x5828cc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005828cc: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005828d0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005828d4: lq $s0, 0($sp)
    return;                                                     // 0x005828d8: jr $ra
    sp = sp + 0x30;                                             // 0x005828dc: addiu $sp, $sp, 0x30
}