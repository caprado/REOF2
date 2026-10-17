void func_00176238() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00176238: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0017623c: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x00176240: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00176244: sd $s0, 0x10($sp)
    s0 = s1 + 0xcc0;                                            // 0x00176248: addiu $s0, $s1, 0xcc0
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0017624c: sd $s3, 0x28($sp)
    s3 = a1;                                                    // 0x00176250: move $s3, $a1
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x00176254: sd $s4, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00176258: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x0017625c: sd $ra, 0x38($sp)
    func_00176330();  // 176330                                 // 0x00176260: jal 0x176330
    s4 = a2;                                                    // 0x00176264: move $s4, $a2
    if (v0 == 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x176310; }  // 0x00176268: beqzl $v0, 0x176310
    /* (delay slot executed only when the branch above is taken) */  // 0x0017626c: ld $s0, 0x10($sp)
    v0 = *(int32_t*)((s0) + 0x290);                             // 0x00176270: lw $v0, 0x290($s0)
    if (v0 != 0) goto label_0x176298;                           // 0x00176274: bnez $v0, 0x176298
    a0 = s1;                                                    // 0x00176278: move $a0, $s1
    v1 = -2;                                                    // 0x0017627c: addiu $v1, $zero, -2
    a0 = 1;                                                     // 0x00176280: addiu $a0, $zero, 1
    *(uint32_t*)(s3) = v1;                                      // 0x00176284: sw $v1, 0($s3)
    v0 = 0;                                                     // 0x00176288: move $v0, $zero
    goto label_0x17630c;                                        // 0x0017628c: b 0x17630c
    *(uint32_t*)(s4) = a0;                                      // 0x00176290: sw $a0, 0($s4)
    /* nop */                                                   // 0x00176294: nop 
label_0x176298:
    a1 = sp;                                                    // 0x00176298: move $a1, $sp
    /* call function at address in v0 */                        // 0x0017629c: jalr $v0
    a2 = sp + 4;                                                // 0x001762a0: addiu $a2, $sp, 4
    a0 = s1;                                                    // 0x001762a4: move $a0, $s1
    func_00175b80();  // 175b80                                 // 0x001762a8: jal 0x175b80
    s2 = v0;                                                    // 0x001762ac: move $s2, $v0
    if (v0 == 0) goto label_0x1762e8;                           // 0x001762b0: beqz $v0, 0x1762e8
    v1 = -5;                                                    // 0x001762b4: addiu $v1, $zero, -5
    v0 = *(int32_t*)((s0) + 0x294);                             // 0x001762b8: lw $v0, 0x294($s0)
    if (v0 == v1) { a0 = *(int32_t*)(sp); goto label_0x1762ec; }  // 0x001762bc: beql $v0, $v1, 0x1762ec
    /* (delay slot executed only when the branch above is taken) */  // 0x001762c0: lw $a0, 0($sp)
    v1 = *(int32_t*)((s0) + 0x294);                             // 0x001762c4: lw $v1, 0x294($s0)
    a0 = *(int32_t*)(sp);                                       // 0x001762c8: lw $a0, 0($sp)
    v0 = *(int32_t*)((s0) + 0x298);                             // 0x001762cc: lw $v0, 0x298($s0)
    v1 = a0 - v1;                                               // 0x001762d0: subu $v1, $a0, $v1
    v0 = v0 + v1;                                               // 0x001762d4: addu $v0, $v0, $v1
    *(uint32_t*)((s0) + 0x298) = v0;                            // 0x001762d8: sw $v0, 0x298($s0)
    goto label_0x1762f0;                                        // 0x001762dc: b 0x1762f0
    v1 = *(int32_t*)((sp) + 4);                                 // 0x001762e0: lw $v1, 4($sp)
    /* nop */                                                   // 0x001762e4: nop 
label_0x1762e8:
    a0 = *(int32_t*)(sp);                                       // 0x001762e8: lw $a0, 0($sp)
label_0x1762ec:
    v1 = *(int32_t*)((sp) + 4);                                 // 0x001762ec: lw $v1, 4($sp)
label_0x1762f0:
    v0 = s2;                                                    // 0x001762f0: move $v0, $s2
    *(uint32_t*)((s0) + 0x294) = a0;                            // 0x001762f4: sw $a0, 0x294($s0)
    *(uint32_t*)((s0) + 0x29c) = v1;                            // 0x001762f8: sw $v1, 0x29c($s0)
    a0 = *(int32_t*)((s0) + 0x298);                             // 0x001762fc: lw $a0, 0x298($s0)
    *(uint32_t*)(s3) = a0;                                      // 0x00176300: sw $a0, 0($s3)
    v1 = *(int32_t*)((s0) + 0x29c);                             // 0x00176304: lw $v1, 0x29c($s0)
    *(uint32_t*)(s4) = v1;                                      // 0x00176308: sw $v1, 0($s4)
label_0x17630c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0017630c: ld $s0, 0x10($sp)
label_0x176310:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00176310: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00176314: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00176318: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x0017631c: ld $s4, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x00176320: ld $ra, 0x38($sp)
    return;                                                     // 0x00176324: jr $ra
    sp = sp + 0x40;                                             // 0x00176328: addiu $sp, $sp, 0x40
}