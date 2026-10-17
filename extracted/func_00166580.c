void func_00166580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a3 << 3;                                               // 0x00166580: sll $v0, $a3, 3
    sp = sp + -0x50;                                            // 0x00166584: addiu $sp, $sp, -0x50
    v0 = v0 - a3;                                               // 0x00166588: subu $v0, $v0, $a3
    t1 = a3 << 2;                                               // 0x0016658c: sll $t1, $a3, 2
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x00166590: sd $s0, 0x20($sp)
    v0 = v0 << 2;                                               // 0x00166594: sll $v0, $v0, 2
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x00166598: sd $s1, 0x28($sp)
    a2 = a2 + t1;                                               // 0x0016659c: addu $a2, $a2, $t1
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x001665a0: sd $s2, 0x30($sp)
    v0 = v0 + a3;                                               // 0x001665a4: addu $v0, $v0, $a3
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x001665a8: sd $s3, 0x38($sp)
    v0 = v0 << 2;                                               // 0x001665ac: sll $v0, $v0, 2
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x001665b0: sd $ra, 0x40($sp)
    s0 = a0 + v0;                                               // 0x001665b4: addu $s0, $a0, $v0
    a3 = t0;                                                    // 0x001665b8: move $a3, $t0
    a1 = a1 + t1;                                               // 0x001665bc: addu $a1, $a1, $t1
    v1 = *(int32_t*)(a2);                                       // 0x001665c0: lw $v1, 0($a2)
    a0 = sp;                                                    // 0x001665c4: move $a0, $sp
    s1 = s0 + 0x10;                                             // 0x001665c8: addiu $s1, $s0, 0x10
    if (v1 != 0) goto label_0x1665e0;                           // 0x001665cc: bnez $v1, 0x1665e0
    a2 = v1;                                                    // 0x001665d0: move $a2, $v1
    s3 = 0;                                                     // 0x001665d4: move $s3, $zero
    goto label_0x166618;                                        // 0x001665d8: b 0x166618
    s2 = 4;                                                     // 0x001665dc: addiu $s2, $zero, 4
label_0x1665e0:
    a1 = *(int32_t*)(a1);                                       // 0x001665e0: lw $a1, 0($a1)
    s3 = 1;                                                     // 0x001665e4: addiu $s3, $zero, 1
    func_00166648();  // 166648                                 // 0x001665e8: jal 0x166648
    s2 = 5;                                                     // 0x001665ec: addiu $s2, $zero, 5
    a2 = s0;                                                    // 0x001665f0: move $a2, $s0
    a0 = s1;                                                    // 0x001665f4: move $a0, $s1
    a1 = sp;                                                    // 0x001665f8: move $a1, $sp
    if (v0 != 0) goto label_0x166610;                           // 0x001665fc: bnez $v0, 0x166610
    a3 = 1;                                                     // 0x00166600: addiu $a3, $zero, 1
    goto label_0x16662c;                                        // 0x00166604: b 0x16662c
    v0 = -1;                                                    // 0x00166608: addiu $v0, $zero, -1
    /* nop */                                                   // 0x0016660c: nop 
label_0x166610:
    func_00166b28();  // 166b28                                 // 0x00166610: jal 0x166b28
    /* nop */                                                   // 0x00166614: nop 
label_0x166618:
    a0 = s0;                                                    // 0x00166618: move $a0, $s0
    a1 = s2;                                                    // 0x0016661c: move $a1, $s2
    func_00166978();  // 166978                                 // 0x00166620: jal 0x166978
    a2 = s3;                                                    // 0x00166624: move $a2, $s3
    v0 = 0;                                                     // 0x00166628: move $v0, $zero
label_0x16662c:
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x0016662c: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x00166630: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x00166634: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x00166638: ld $s3, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0016663c: ld $ra, 0x40($sp)
    return;                                                     // 0x00166640: jr $ra
    sp = sp + 0x50;                                             // 0x00166644: addiu $sp, $sp, 0x50
}