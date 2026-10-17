void func_00694920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00694920: addiu $sp, $sp, -0x10
    at = 0x76 << 16;                                            // 0x00694924: lui $at, 0x76
    *(uint64_t*)(sp) = ra;                                      // 0x00694928: sd $ra, 0($sp)
    func_00694890();  // 694890                                 // 0x0069492c: jal 0x694890
    a0 = g_0075fb90;  // Global at 0x0075fb90                   // 0x00694930: lw $a0, -0x470($at)
    if (v0 == 0) goto label_0x69495c;                           // 0x00694934: beqz $v0, 0x69495c
    /* nop */                                                   // 0x00694938: nop 
    v1 = *(int16_t*)((v0) + 2);                                 // 0x0069493c: lh $v1, 2($v0)
    v1 = v1 + 1;                                                // 0x00694940: addiu $v1, $v1, 1
    *(uint16_t*)((v0) + 2) = v1;                                // 0x00694944: sh $v1, 2($v0)
    v1 = *(int16_t*)((v0) + 2);                                 // 0x00694948: lh $v1, 2($v0)
    at = (v1 < 0x2710) ? 1 : 0;                                 // 0x0069494c: slti $at, $v1, 0x2710
    if (at != 0) goto label_0x69495c;                           // 0x00694950: bnez $at, 0x69495c
    v1 = 0x270f;                                                // 0x00694954: addiu $v1, $zero, 0x270f
    *(uint16_t*)((v0) + 2) = v1;                                // 0x00694958: sh $v1, 2($v0)
label_0x69495c:
    ra = *(int64_t*)(sp);                                       // 0x0069495c: ld $ra, 0($sp)
    return;                                                     // 0x00694960: jr $ra
    sp = sp + 0x10;                                             // 0x00694964: addiu $sp, $sp, 0x10
}