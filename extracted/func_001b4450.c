void func_001b4450() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x001b4450: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x001b4454: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001b4458: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001b445c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x001b4460: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x001b4464: sq $s0, 0($sp)
    s1 = 0x30 << 16;                                            // 0x001b4468: lui $s1, 0x30
    s1 = 0x00306c10;  // s1 + 0x6c10                            // 0x001b446c: addiu $s1, $s1, 0x6c10
    s0 = 0;                                                     // 0x001b4470: move $s0, $zero
label_0x1b4474:
    v1 = *(int16_t*)(s1);                                       // 0x001b4474: lh $v1, 0($s1)
    if (v1 == 0) goto label_0x1b4494;                           // 0x001b4478: beqz $v1, 0x1b4494
    a0 = s1 + 0xc;                                              // 0x001b447c: addiu $a0, $s1, 0xc
    func_0010ab20();  // 10ab20                                 // 0x001b4480: jal 0x10ab20
    a1 = s2;                                                    // 0x001b4484: move $a1, $s2
    if (v0 != 0) goto label_0x1b4494;                           // 0x001b4488: bnez $v0, 0x1b4494
    /* nop */                                                   // 0x001b448c: nop 
    *(uint16_t*)(s1) = 0;                                       // 0x001b4490: sh $zero, 0($s1)
label_0x1b4494:
    s0 = s0 + 1;                                                // 0x001b4494: addiu $s0, $s0, 1
    v1 = (s0 < 0x20) ? 1 : 0;                                   // 0x001b4498: slti $v1, $s0, 0x20
    if (v1 != 0) goto label_0x1b4474;                           // 0x001b449c: bnez $v1, 0x1b4474
    s1 = s1 + 0x8c;                                             // 0x001b44a0: addiu $s1, $s1, 0x8c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x001b44a4: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001b44a8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001b44ac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001b44b0: lq $s0, 0($sp)
    return;                                                     // 0x001b44b4: jr $ra
    sp = sp + 0x40;                                             // 0x001b44b8: addiu $sp, $sp, 0x40
}