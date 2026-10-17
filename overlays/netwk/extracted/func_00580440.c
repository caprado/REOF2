void func_00580440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00580440: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00580444: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00580448: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x0058044c: move $s0, $a1
    func_005863d0();  // 5863d0                                 // 0x00580450: jal 0x5863d0
    a0 = s0;                                                    // 0x00580454: move $a0, $s0
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00580458: lw $v1, -0x5d74($gp)
    v0 = *(uint8_t*)((v1) + 0x18d);                             // 0x0058045c: lbu $v0, 0x18d($v1)
    if (v0 != 0) goto label_0x580494;                           // 0x00580460: bnez $v0, 0x580494
    /* nop */                                                   // 0x00580464: nop 
    v0 = *(uint16_t*)((v1) + 0x188);                            // 0x00580468: lhu $v0, 0x188($v1)
    v0 = v0 << 2;                                               // 0x0058046c: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x00580470: addu $v0, $v0, $v1
    v0 = *(uint16_t*)((v0) + 0x153c);                           // 0x00580474: lhu $v0, 0x153c($v0)
    if (v0 == 0) goto label_0x580488;                           // 0x00580478: beqz $v0, 0x580488
    a0 = s0;                                                    // 0x0058047c: move $a0, $s0
    func_00586340();  // 586340                                 // 0x00580480: jal 0x586340
    /* nop */                                                   // 0x00580484: nop 
label_0x580488:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00580488: lw $v0, -0x5d74($gp)
    v1 = 1;                                                     // 0x0058048c: addiu $v1, $zero, 1
    *(uint8_t*)((v0) + 0x18d) = v1;                             // 0x00580490: sb $v1, 0x18d($v0)
label_0x580494:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00580494: ld $ra, 0x10($sp)
    v0 = 0;                                                     // 0x00580498: move $v0, $zero
    s0 = *(vec128_t*)(sp);                                      // 0x0058049c: lq $s0, 0($sp)
    return;                                                     // 0x005804a0: jr $ra
    sp = sp + 0x20;                                             // 0x005804a4: addiu $sp, $sp, 0x20
}