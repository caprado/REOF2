void func_005804b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005804b0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005804b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005804b8: sq $s0, 0($sp)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005804bc: lw $v0, -0x5d74($gp)
    s0 = a1;                                                    // 0x005804c0: move $s0, $a1
    a0 = s0;                                                    // 0x005804c4: move $a0, $s0
    func_005863d0();  // 5863d0                                 // 0x005804c8: jal 0x5863d0
    *(uint8_t*)((v0) + 0x18d) = 0;                              // 0x005804cc: sb $zero, 0x18d($v0)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005804d0: lw $v1, -0x5d74($gp)
    v0 = *(uint16_t*)((v1) + 0x188);                            // 0x005804d4: lhu $v0, 0x188($v1)
    v0 = v0 << 2;                                               // 0x005804d8: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005804dc: addu $v0, $v0, $v1
    v0 = *(uint16_t*)((v0) + 0x153c);                           // 0x005804e0: lhu $v0, 0x153c($v0)
    if (v0 == 0) goto label_0x5804f4;                           // 0x005804e4: beqz $v0, 0x5804f4
    a0 = s0;                                                    // 0x005804e8: move $a0, $s0
    func_00586340();  // 586340                                 // 0x005804ec: jal 0x586340
    /* nop */                                                   // 0x005804f0: nop 
label_0x5804f4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005804f4: ld $ra, 0x10($sp)
    v0 = 0;                                                     // 0x005804f8: move $v0, $zero
    s0 = *(vec128_t*)(sp);                                      // 0x005804fc: lq $s0, 0($sp)
    return;                                                     // 0x00580500: jr $ra
    sp = sp + 0x20;                                             // 0x00580504: addiu $sp, $sp, 0x20
}