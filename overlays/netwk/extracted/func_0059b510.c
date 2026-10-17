void func_0059b510() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 << 3;                                               // 0x0059b510: sll $v1, $a0, 3
    sp = sp + -0x10;                                            // 0x0059b514: addiu $sp, $sp, -0x10
    a0 = v1 - a0;                                               // 0x0059b518: subu $a0, $v1, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x0059b51c: sd $ra, 0($sp)
    v1 = 0x68 << 16;                                            // 0x0059b520: lui $v1, 0x68
    a0 = a0 << 2;                                               // 0x0059b524: sll $a0, $a0, 2
    v1 = 0x006827c8;  // v1 + 0x27c8                            // 0x0059b528: addiu $v1, $v1, 0x27c8
    t0 = v1 + a0;                                               // 0x0059b52c: addu $t0, $v1, $a0
    goto label_0x59b548;                                        // 0x0059b530: b 0x59b548
    a0 = *(int32_t*)(t0);                                       // 0x0059b534: lw $a0, 0($t0)
label_0x59b538:
    func_0059b4a0();  // 59b4a0                                 // 0x0059b538: jal 0x59b4a0
    t1 = *(int32_t*)((a1) + 0xc);                               // 0x0059b53c: lw $t1, 0xc($a1)
    a1 = t1;                                                    // 0x0059b540: move $a1, $t1
    a0 = v0;                                                    // 0x0059b544: move $a0, $v0
label_0x59b548:
    /* nop */                                                   // 0x0059b548: nop 
    if (a1 != 0) goto label_0x59b538;                           // 0x0059b54c: bnez $a1, 0x59b538
    /* nop */                                                   // 0x0059b550: nop 
    *(uint32_t*)(t0) = a0;                                      // 0x0059b554: sw $a0, 0($t0)
    ra = *(int64_t*)(sp);                                       // 0x0059b558: ld $ra, 0($sp)
    return;                                                     // 0x0059b55c: jr $ra
    sp = sp + 0x10;                                             // 0x0059b560: addiu $sp, $sp, 0x10
}