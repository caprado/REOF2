void func_005af570() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005af570: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x005af574: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005af578: sd $ra, 0($sp)
    v1 = 6;                                                     // 0x005af57c: addiu $v1, $zero, 6
    *(uint64_t*)((sp) + 0x18) = a0;                             // 0x005af580: sd $a0, 0x18($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005af584: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5af5b4;                          // 0x005af588: beq $a0, $v1, 0x5af5b4
    /* nop */                                                   // 0x005af58c: nop 
    v1 = *(int8_t*)((sp) + 0x18);                               // 0x005af590: lb $v1, 0x18($sp)
    if (v1 != 0) goto label_0x5af5b0;                           // 0x005af594: bnez $v1, 0x5af5b0
    at = 0x63 << 16;                                            // 0x005af598: lui $at, 0x63
    a0 = 0x63 << 16;                                            // 0x005af59c: lui $a0, 0x63
    func_0055e980();  // 55e980                                 // 0x005af5a0: jal 0x55e980
    a0 = 0x00628c42;  // a0 + -0x73be                           // 0x005af5a4: addiu $a0, $a0, -0x73be
    goto label_0x5af5b8;                                        // 0x005af5a8: b 0x5af5b8
    ra = *(int64_t*)(sp);                                       // 0x005af5ac: ld $ra, 0($sp)
label_0x5af5b0:
    g_00628c42 = 0;  // Global at 0x00628c42                    // 0x005af5b0: sh $zero, -0x73be($at)
label_0x5af5b4:
    ra = *(int64_t*)(sp);                                       // 0x005af5b4: ld $ra, 0($sp)
label_0x5af5b8:
    return;                                                     // 0x005af5b8: jr $ra
    sp = sp + 0x20;                                             // 0x005af5bc: addiu $sp, $sp, 0x20
}