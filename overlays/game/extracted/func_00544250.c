void func_00544250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00544250: addiu $sp, $sp, -0x30
    at = 0x49 << 16;                                            // 0x00544254: lui $at, 0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00544258: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054425c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00544260: sq $s0, 0($sp)
    v1 = g_004912c8;  // Global at 0x004912c8                   // 0x00544264: lb $v1, 0x12c8($at)
    if (v1 == 0) goto label_0x5442a0;                           // 0x00544268: beqz $v1, 0x5442a0
    at = 0x36 << 16;                                            // 0x0054426c: lui $at, 0x36
    s1 = g_00361914;  // Global at 0x00361914                   // 0x00544270: lw $s1, 0x1914($at)
    if (s1 == 0) goto label_0x5442a0;                           // 0x00544274: beqz $s1, 0x5442a0
    s0 = 0;                                                     // 0x00544278: move $s0, $zero
label_0x54427c:
    v1 = *(int8_t*)(s1);                                        // 0x0054427c: lb $v1, 0($s1)
    if (v1 == 0) goto label_0x544290;                           // 0x00544280: beqz $v1, 0x544290
    a0 = s1;                                                    // 0x00544284: move $a0, $s1
    func_005442c0();  // 5442c0                                 // 0x00544288: jal 0x5442c0
    /* nop */                                                   // 0x0054428c: nop 
label_0x544290:
    s0 = s0 + 1;                                                // 0x00544290: addiu $s0, $s0, 1
    v1 = (s0 < 0x10) ? 1 : 0;                                   // 0x00544294: slti $v1, $s0, 0x10
    if (v1 != 0) goto label_0x54427c;                           // 0x00544298: bnez $v1, 0x54427c
    s1 = s1 + 0x11a0;                                           // 0x0054429c: addiu $s1, $s1, 0x11a0
label_0x5442a0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005442a0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005442a4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005442a8: lq $s0, 0($sp)
    return;                                                     // 0x005442ac: jr $ra
    sp = sp + 0x30;                                             // 0x005442b0: addiu $sp, $sp, 0x30
}