void func_00137528() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00137528: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0013752c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00137530: sd $ra, 8($sp)
    func_001413c0();  // 1413c0                                 // 0x00137534: jal 0x1413c0
    s0 = a0;                                                    // 0x00137538: move $s0, $a0
    a0 = 0x22 << 16;                                            // 0x0013753c: lui $a0, 0x22
    v1 = 1;                                                     // 0x00137540: addiu $v1, $zero, 1
    if (s0 != 0) goto label_0x137560;                           // 0x00137544: bnez $s0, 0x137560
    a0 = 0x00224d68;  // a0 + 0x4d68                            // 0x00137548: addiu $a0, $a0, 0x4d68
    func_00116508();  // 116508                                 // 0x0013754c: jal 0x116508
    /* nop */                                                   // 0x00137550: nop 
    goto label_0x137584;                                        // 0x00137554: b 0x137584
    s0 = *(int64_t*)(sp);                                       // 0x00137558: ld $s0, 0($sp)
    /* nop */                                                   // 0x0013755c: nop 
label_0x137560:
    v0 = *(int32_t*)((s0) + 4);                                 // 0x00137560: lw $v0, 4($s0)
    if (v0 != v1) { *(uint32_t*)((s0) + 4) = v1; goto label_0x137580; }  // 0x00137564: bnel $v0, $v1, 0x137580
    /* (delay slot executed only when the branch above is taken) */  // 0x00137568: sw $v1, 4($s0)
    a0 = 0x22 << 16;                                            // 0x0013756c: lui $a0, 0x22
    func_00116508();  // 116508                                 // 0x00137570: jal 0x116508
    a0 = 0x00224d88;  // a0 + 0x4d88                            // 0x00137574: addiu $a0, $a0, 0x4d88
    goto label_0x137584;                                        // 0x00137578: b 0x137584
    s0 = *(int64_t*)(sp);                                       // 0x0013757c: ld $s0, 0($sp)
label_0x137580:
    s0 = *(int64_t*)(sp);                                       // 0x00137580: ld $s0, 0($sp)
label_0x137584:
    ra = *(int64_t*)((sp) + 8);                                 // 0x00137584: ld $ra, 8($sp)
    return func_00141438();  // Tail call                       // 0x00137588: j 0x141438
    sp = sp + 0x10;                                             // 0x0013758c: addiu $sp, $sp, 0x10
}