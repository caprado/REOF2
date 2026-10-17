void func_00576470() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00576470: addiu $sp, $sp, -0x10
    a1 = a0;                                                    // 0x00576474: move $a1, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x00576478: sd $ra, 0($sp)
    v1 = 0x35;                                                  // 0x0057647c: addiu $v1, $zero, 0x35
    a0 = *(uint16_t*)((a0) + 0x212);                            // 0x00576480: lhu $a0, 0x212($a0)
    if (a0 == v1) goto label_0x57649c;                          // 0x00576484: beq $a0, $v1, 0x57649c
    v1 = 3;                                                     // 0x00576488: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x57649c;                          // 0x0057648c: beq $a0, $v1, 0x57649c
    /* nop */                                                   // 0x00576490: nop 
    goto label_0x5764b4;                                        // 0x00576494: b 0x5764b4
    ra = *(int64_t*)(sp);                                       // 0x00576498: ld $ra, 0($sp)
label_0x57649c:
    a0 = 0x1a;                                                  // 0x0057649c: addiu $a0, $zero, 0x1a
    a2 = 0;                                                     // 0x005764a0: move $a2, $zero
    a3 = 0x14;                                                  // 0x005764a4: addiu $a3, $zero, 0x14
    func_0056b150();  // 56b150                                 // 0x005764a8: jal 0x56b150
    t0 = 1;                                                     // 0x005764ac: addiu $t0, $zero, 1
    ra = *(int64_t*)(sp);                                       // 0x005764b0: ld $ra, 0($sp)
label_0x5764b4:
    return;                                                     // 0x005764b4: jr $ra
    sp = sp + 0x10;                                             // 0x005764b8: addiu $sp, $sp, 0x10
}