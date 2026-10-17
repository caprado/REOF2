void func_006f92d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f92d0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f92d4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f92d8: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006f92dc: move $s2, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006f92e0: sd $ra, 0x30($sp)
    s1 = a0;                                                    // 0x006f92e4: move $s1, $a0
    if (s1 == 0) goto label_0x6f9348;                           // 0x006f92e8: beqz $s1, 0x6f9348
    *(uint64_t*)(sp) = s0;                                      // 0x006f92ec: sd $s0, 0($sp)
    a1 = *(int32_t*)(s1);                                       // 0x006f92f0: lw $a1, 0($s1)
    if (a1 <= 0) goto label_0x6f932c;                           // 0x006f92f4: blez $a1, 0x6f932c
    s0 = 0;                                                     // 0x006f92f8: move $s0, $zero
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006f92fc: lw $v1, 4($s1)
label_0x6f9300:
    v0 = s0 << 2;                                               // 0x006f9300: sll $v0, $s0, 2
    v0 = v0 + v1;                                               // 0x006f9304: addu $v0, $v0, $v1
    a0 = *(int32_t*)(v0);                                       // 0x006f9308: lw $a0, 0($v0)
    if (a0 == 0) goto label_0x6f9320;                           // 0x006f930c: beqz $a0, 0x6f9320
    s0 = s0 + 1;                                                // 0x006f9310: addiu $s0, $s0, 1
    /* call function at address in s2 */                        // 0x006f9314: jalr $s2
    /* nop */                                                   // 0x006f9318: nop 
    a1 = *(int32_t*)(s1);                                       // 0x006f931c: lw $a1, 0($s1)
label_0x6f9320:
    v0 = (s0 < a1) ? 1 : 0;                                     // 0x006f9320: slt $v0, $s0, $a1
    if (v0 != 0) { v1 = *(int32_t*)((s1) + 4); goto label_0x6f9300; }  // 0x006f9324: bnezl $v0, 0x6f9300
    /* (delay slot executed only when the branch above is taken) */  // 0x006f9328: lw $v1, 4($s1)
label_0x6f932c:
    a0 = s1;                                                    // 0x006f932c: move $a0, $s1
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f9330: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f9334: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f9338: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f933c: ld $s0, 0($sp)
    return func_006f9290();  // Tail call                       // 0x006f9340: j 0x6f9290
    sp = sp + 0x40;                                             // 0x006f9344: addiu $sp, $sp, 0x40
label_0x6f9348:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f9348: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f934c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f9350: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f9354: ld $s0, 0($sp)
    return;                                                     // 0x006f9358: jr $ra
    sp = sp + 0x40;                                             // 0x006f935c: addiu $sp, $sp, 0x40
}