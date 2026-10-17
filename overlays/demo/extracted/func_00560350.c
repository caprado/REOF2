void func_00560350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00560350: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00560354: sd $ra, 0($sp)
    v1 = g_0024b070;  // Global at 0x0024b070 (gp-0x6080)       // 0x00560358: lw $v1, -0x6080($gp)
    v1 = *(int8_t*)((v1) + 1);                                  // 0x0056035c: lb $v1, 1($v1)
    v1 = (v1 < 2) ? 1 : 0;                                      // 0x00560360: slti $v1, $v1, 2
    if (v1 != 0) goto label_0x5603a0;                           // 0x00560364: bnez $v1, 0x5603a0
    /* nop */                                                   // 0x00560368: nop 
    v0 = g_0024b090;  // Global at 0x0024b090 (gp-0x6060)       // 0x0056036c: lw $v0, -0x6060($gp)
    v1 = *(int8_t*)(v0);                                        // 0x00560370: lb $v1, 0($v0)
    v0 = (v1 < 3) ? 1 : 0;                                      // 0x00560374: slti $v0, $v1, 3
    if (v0 != 0) goto label_0x560398;                           // 0x00560378: bnez $v0, 0x560398
    at = (v1 < 0xb) ? 1 : 0;                                    // 0x0056037c: slti $at, $v1, 0xb
    if (at == 0) goto label_0x560398;                           // 0x00560380: beqz $at, 0x560398
    /* nop */                                                   // 0x00560384: nop 
    func_00560730();  // 560730                                 // 0x00560388: jal 0x560730
    /* nop */                                                   // 0x0056038c: nop 
    goto label_0x5603a4;                                        // 0x00560390: b 0x5603a4
    ra = *(int64_t*)(sp);                                       // 0x00560394: ld $ra, 0($sp)
label_0x560398:
    func_00560630();  // 560630                                 // 0x00560398: jal 0x560630
    /* nop */                                                   // 0x0056039c: nop 
label_0x5603a0:
    ra = *(int64_t*)(sp);                                       // 0x005603a0: ld $ra, 0($sp)
label_0x5603a4:
    return;                                                     // 0x005603a4: jr $ra
    sp = sp + 0x10;                                             // 0x005603a8: addiu $sp, $sp, 0x10
}