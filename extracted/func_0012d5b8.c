void func_0012d5b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0012d5b8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0012d5bc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0012d5c0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0012d5c4: sd $ra, 8($sp)
    func_00124c08();  // 124c08                                 // 0x0012d5c8: jal 0x124c08
    a0 = *(int32_t*)((s0) + 4);                                 // 0x0012d5cc: lw $a0, 4($s0)
    if (v0 <= 0) goto label_0x12d600;                           // 0x0012d5d0: blez $v0, 0x12d600
    v0 = 0;                                                     // 0x0012d5d4: move $v0, $zero
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x0012d5d8: lbu $v0, 1($s0)
    v0 = v0 + -2;                                               // 0x0012d5dc: addiu $v0, $v0, -2
    v0 = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x0012d5e0: sltiu $v0, $v0, 2
    if (v0 == 0) { v0 = 0; goto label_0x12d600; }               // 0x0012d5e4: beqzl $v0, 0x12d600
    /* (delay slot executed only when the branch above is taken) */  // 0x0012d5e8: move $v0, $zero
    func_00124c10();  // 124c10                                 // 0x0012d5ec: jal 0x124c10
    a0 = *(int32_t*)((s0) + 4);                                 // 0x0012d5f0: lw $a0, 4($s0)
    goto label_0x12d604;                                        // 0x0012d5f4: b 0x12d604
    s0 = *(int64_t*)(sp);                                       // 0x0012d5f8: ld $s0, 0($sp)
    /* nop */                                                   // 0x0012d5fc: nop 
label_0x12d600:
    s0 = *(int64_t*)(sp);                                       // 0x0012d600: ld $s0, 0($sp)
label_0x12d604:
    ra = *(int64_t*)((sp) + 8);                                 // 0x0012d604: ld $ra, 8($sp)
    return;                                                     // 0x0012d608: jr $ra
    sp = sp + 0x10;                                             // 0x0012d60c: addiu $sp, $sp, 0x10
}