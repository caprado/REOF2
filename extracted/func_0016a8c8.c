void func_0016a8c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0016a8c8: addiu $sp, $sp, -0x40
    t0 = sp;                                                    // 0x0016a8cc: move $t0, $sp
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0016a8d0: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0016a8d4: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x0016a8d8: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0016a8dc: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x0016a8e0: move $s2, $a2
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0016a8e4: sd $s3, 0x28($sp)
    s3 = a3;                                                    // 0x0016a8e8: move $s3, $a3
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0016a8ec: sd $ra, 0x30($sp)
    func_00168c48();  // 168c48                                 // 0x0016a8f0: jal 0x168c48
    s0 = a1;                                                    // 0x0016a8f4: move $s0, $a1
    a0 = s1;                                                    // 0x0016a8f8: move $a0, $s1
    a1 = s0;                                                    // 0x0016a8fc: move $a1, $s0
    a2 = s2;                                                    // 0x0016a900: move $a2, $s2
    if (v0 == 0) goto label_0x16a940;                           // 0x0016a904: beqz $v0, 0x16a940
    a3 = s3;                                                    // 0x0016a908: move $a3, $s3
    func_0016b7b0();  // 16b7b0                                 // 0x0016a90c: jal 0x16b7b0
    /* nop */                                                   // 0x0016a910: nop 
    a2 = s2 + -0x12;                                            // 0x0016a914: addiu $a2, $s2, -0x12
    v0 = *(int32_t*)(sp);                                       // 0x0016a918: lw $v0, 0($sp)
    a1 = 0;                                                     // 0x0016a91c: move $a1, $zero
    a0 = s1;                                                    // 0x0016a920: move $a0, $s1
    if (v0 == 0) goto label_0x16a934;                           // 0x0016a924: beqz $v0, 0x16a934
    a3 = s3 + 0x12;                                             // 0x0016a928: addiu $a3, $s3, 0x12
    func_0016a968();  // 16a968                                 // 0x0016a92c: jal 0x16a968
    /* nop */                                                   // 0x0016a930: nop 
label_0x16a934:
    goto label_0x16a948;                                        // 0x0016a934: b 0x16a948
    v0 = 1;                                                     // 0x0016a938: addiu $v0, $zero, 1
    /* nop */                                                   // 0x0016a93c: nop 
label_0x16a940:
    func_0016a968();  // 16a968                                 // 0x0016a940: jal 0x16a968
    a0 = s1;                                                    // 0x0016a944: move $a0, $s1
label_0x16a948:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0016a948: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0016a94c: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0016a950: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0016a954: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0016a958: ld $ra, 0x30($sp)
    return;                                                     // 0x0016a95c: jr $ra
    sp = sp + 0x40;                                             // 0x0016a960: addiu $sp, $sp, 0x40
}