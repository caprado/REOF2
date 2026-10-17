void func_00580320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00580320: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00580324: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00580328: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x0058032c: move $s0, $a1
    func_005863d0();  // 5863d0                                 // 0x00580330: jal 0x5863d0
    a0 = s0;                                                    // 0x00580334: move $a0, $s0
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00580338: lw $v1, -0x5d74($gp)
    v0 = *(uint16_t*)((v1) + 0x188);                            // 0x0058033c: lhu $v0, 0x188($v1)
    v0 = v0 << 2;                                               // 0x00580340: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x00580344: addu $v0, $v0, $v1
    v0 = *(uint16_t*)((v0) + 0x153c);                           // 0x00580348: lhu $v0, 0x153c($v0)
    if (v0 == 0) goto label_0x58035c;                           // 0x0058034c: beqz $v0, 0x58035c
    a0 = s0;                                                    // 0x00580350: move $a0, $s0
    func_00586340();  // 586340                                 // 0x00580354: jal 0x586340
    /* nop */                                                   // 0x00580358: nop 
label_0x58035c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058035c: ld $ra, 0x10($sp)
    v0 = 0;                                                     // 0x00580360: move $v0, $zero
    s0 = *(vec128_t*)(sp);                                      // 0x00580364: lq $s0, 0($sp)
    return;                                                     // 0x00580368: jr $ra
    sp = sp + 0x20;                                             // 0x0058036c: addiu $sp, $sp, 0x20
}