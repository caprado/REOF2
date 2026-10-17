void func_00561540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00561540: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00561544: sd $ra, 0($sp)
    func_00577920();  // 577920                                 // 0x00561548: jal 0x577920
    /* nop */                                                   // 0x0056154c: nop 
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00561550: lw $v1, -0x5d94($gp)
    v0 = 0x5e << 16;                                            // 0x00561554: lui $v0, 0x5e
    v0 = 0x005e0840;  // v0 + 0x840                             // 0x00561558: addiu $v0, $v0, 0x840
    v1 = *(uint8_t*)((v1) + 1);                                 // 0x0056155c: lbu $v1, 1($v1)
    v1 = v1 << 2;                                               // 0x00561560: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00561564: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00561568: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0056156c: jalr $v0
    /* nop */                                                   // 0x00561570: nop 
    func_005660f0();  // 5660f0                                 // 0x00561574: jal 0x5660f0
    /* nop */                                                   // 0x00561578: nop 
    ra = *(int64_t*)(sp);                                       // 0x0056157c: ld $ra, 0($sp)
    return;                                                     // 0x00561580: jr $ra
    sp = sp + 0x10;                                             // 0x00561584: addiu $sp, $sp, 0x10
}