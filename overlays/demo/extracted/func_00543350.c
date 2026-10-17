/** @category game/ui @status complete @author caprado */
void func_00543350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00543350: addiu $sp, $sp, -0x10
    v1 = 3;                                                     // 0x00543354: addiu $v1, $zero, 3
    *(uint64_t*)(sp) = ra;                                      // 0x00543358: sd $ra, 0($sp)
    a1 = *(int8_t*)((a0) + 1);                                  // 0x0054335c: lb $a1, 1($a0)
    if (a1 == v1) goto label_0x5433bc;                          // 0x00543360: beq $a1, $v1, 0x5433bc
    v1 = 2;                                                     // 0x00543364: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5433ac;                          // 0x00543368: beq $a1, $v1, 0x5433ac
    /* nop */                                                   // 0x0054336c: nop 
    v1 = 1;                                                     // 0x00543370: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x54339c;                          // 0x00543374: beq $a1, $v1, 0x54339c
    /* nop */                                                   // 0x00543378: nop 
    if (a1 == 0) goto label_0x54338c;                           // 0x0054337c: beqz $a1, 0x54338c
    /* nop */                                                   // 0x00543380: nop 
    goto label_0x5433c8;                                        // 0x00543384: b 0x5433c8
    ra = *(int64_t*)(sp);                                       // 0x00543388: ld $ra, 0($sp)
label_0x54338c:
    func_0054fe60();  // 54fe60                                 // 0x0054338c: jal 0x54fe60
    /* nop */                                                   // 0x00543390: nop 
    goto label_0x5433c4;                                        // 0x00543394: b 0x5433c4
    /* nop */                                                   // 0x00543398: nop 
label_0x54339c:
    func_0054f750();  // 54f750                                 // 0x0054339c: jal 0x54f750
    /* nop */                                                   // 0x005433a0: nop 
    goto label_0x5433c4;                                        // 0x005433a4: b 0x5433c4
    /* nop */                                                   // 0x005433a8: nop 
label_0x5433ac:
    func_0054fb00();  // 54fb00                                 // 0x005433ac: jal 0x54fb00
    /* nop */                                                   // 0x005433b0: nop 
    goto label_0x5433c4;                                        // 0x005433b4: b 0x5433c4
    /* nop */                                                   // 0x005433b8: nop 
label_0x5433bc:
    func_0054f650();  // 54f650                                 // 0x005433bc: jal 0x54f650
    /* nop */                                                   // 0x005433c0: nop 
label_0x5433c4:
    ra = *(int64_t*)(sp);                                       // 0x005433c4: ld $ra, 0($sp)
label_0x5433c8:
    return;                                                     // 0x005433c8: jr $ra
    sp = sp + 0x10;                                             // 0x005433cc: addiu $sp, $sp, 0x10
}