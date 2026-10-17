void func_0015fcb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0015fcb0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0015fcb4: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x0015fcb8: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0015fcbc: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0015fcc0: sd $ra, 0x10($sp)
    func_0015fc80();  // 15fc80                                 // 0x0015fcc4: jal 0x15fc80
    s1 = a0;                                                    // 0x0015fcc8: move $s1, $a0
    v1 = s0 << 5;                                               // 0x0015fccc: sll $v1, $s0, 5
    a0 = 0x22 << 16;                                            // 0x0015fcd0: lui $a0, 0x22
    v1 = v1 - s0;                                               // 0x0015fcd4: subu $v1, $v1, $s0
    a0 = 0x00227d68;  // a0 + 0x7d68                            // 0x0015fcd8: addiu $a0, $a0, 0x7d68
    a1 = 0x36;                                                  // 0x0015fcdc: addiu $a1, $zero, 0x36
    if (v0 != 0) goto label_0x15fd00;                           // 0x0015fce0: bnez $v0, 0x15fd00
    v1 = v1 << 2;                                               // 0x0015fce4: sll $v1, $v1, 2
    s0 = *(int64_t*)(sp);                                       // 0x0015fce8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015fcec: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0015fcf0: ld $ra, 0x10($sp)
    return func_00163410();  // Tail call                       // 0x0015fcf4: j 0x163410
    sp = sp + 0x20;                                             // 0x0015fcf8: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0015fcfc: nop 
label_0x15fd00:
    a2 = v1 + s0;                                               // 0x0015fd00: addu $a2, $v1, $s0
    s0 = *(int64_t*)(sp);                                       // 0x0015fd04: ld $s0, 0($sp)
    a0 = s1;                                                    // 0x0015fd08: move $a0, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015fd0c: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0015fd10: ld $ra, 0x10($sp)
    a2 = a2 << 3;                                               // 0x0015fd14: sll $a2, $a2, 3
    return func_0015fb78();  // Tail call                       // 0x0015fd18: j 0x15fb78
    sp = sp + 0x20;                                             // 0x0015fd1c: addiu $sp, $sp, 0x20
}