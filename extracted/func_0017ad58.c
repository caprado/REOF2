void func_0017ad58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0017ad58: addiu $sp, $sp, -0x20
    v0 = 0x41;                                                  // 0x0017ad5c: addiu $v0, $zero, 0x41
    *(uint64_t*)(sp) = s0;                                      // 0x0017ad60: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0017ad64: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017ad68: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x0017ad6c: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0017ad70: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0017ad74: sd $ra, 0x18($sp)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x0017ad78: lw $v1, 4($s0)
    if (v1 == v0) goto label_0x17aec0;                          // 0x0017ad7c: beq $v1, $v0, 0x17aec0
    s2 = a2;                                                    // 0x0017ad80: move $s2, $a2
    v0 = (v1 < 0x42) ? 1 : 0;                                   // 0x0017ad84: slti $v0, $v1, 0x42
    if (v0 == 0) goto label_0x17adc8;                           // 0x0017ad88: beqz $v0, 0x17adc8
    v0 = 0x101;                                                 // 0x0017ad8c: addiu $v0, $zero, 0x101
    v0 = 0x21;                                                  // 0x0017ad90: addiu $v0, $zero, 0x21
    if (v1 == v0) goto label_0x17aef0;                          // 0x0017ad94: beq $v1, $v0, 0x17aef0
    v0 = (v1 < 0x22) ? 1 : 0;                                   // 0x0017ad98: slti $v0, $v1, 0x22
    if (v0 == 0) goto label_0x17adb8;                           // 0x0017ad9c: beqz $v0, 0x17adb8
    v0 = 0x31;                                                  // 0x0017ada0: addiu $v0, $zero, 0x31
    v0 = 0x11;                                                  // 0x0017ada4: addiu $v0, $zero, 0x11
    if (v1 == v0) goto label_0x17adf0;                          // 0x0017ada8: beq $v1, $v0, 0x17adf0
    /* nop */                                                   // 0x0017adac: nop 
    goto label_0x17af24;                                        // 0x0017adb0: b 0x17af24
    a0 = s0;                                                    // 0x0017adb4: move $a0, $s0
label_0x17adb8:
    if (v1 == v0) goto label_0x17ae90;                          // 0x0017adb8: beq $v1, $v0, 0x17ae90
    /* nop */                                                   // 0x0017adbc: nop 
    goto label_0x17af24;                                        // 0x0017adc0: b 0x17af24
    a0 = s0;                                                    // 0x0017adc4: move $a0, $s0
label_0x17adc8:
    if (v1 == v0) goto label_0x17af20;                          // 0x0017adc8: beq $v1, $v0, 0x17af20
    v0 = (v1 < 0x102) ? 1 : 0;                                  // 0x0017adcc: slti $v0, $v1, 0x102
    if (v0 != 0) { a0 = s0; goto label_0x17af24; }              // 0x0017add0: bnezl $v0, 0x17af24
    /* (delay slot executed only when the branch above is taken) */  // 0x0017add4: move $a0, $s0
    v0 = 0x1001;                                                // 0x0017add8: addiu $v0, $zero, 0x1001
    if (v1 == v0) goto label_0x17ae60;                          // 0x0017addc: beq $v1, $v0, 0x17ae60
    /* nop */                                                   // 0x0017ade0: nop 
    goto label_0x17af24;                                        // 0x0017ade4: b 0x17af24
    a0 = s0;                                                    // 0x0017ade8: move $a0, $s0
    /* nop */                                                   // 0x0017adec: nop 
label_0x17adf0:
    func_0017d128();  // 17d128                                 // 0x0017adf0: jal 0x17d128
    /* nop */                                                   // 0x0017adf4: nop 
    v1 = 1;                                                     // 0x0017adf8: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x17ae28;                          // 0x0017adfc: beq $v0, $v1, 0x17ae28
    a0 = s0;                                                    // 0x0017ae00: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x0017ae04: ld $s0, 0($sp)
    a1 = s1;                                                    // 0x0017ae08: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017ae0c: ld $s1, 8($sp)
    a2 = s2;                                                    // 0x0017ae10: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017ae14: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017ae18: ld $ra, 0x18($sp)
    a3 = 0;                                                     // 0x0017ae1c: move $a3, $zero
    return func_0017af48();  // Tail call                       // 0x0017ae20: j 0x17af48
    sp = sp + 0x20;                                             // 0x0017ae24: addiu $sp, $sp, 0x20
label_0x17ae28:
    a1 = s1;                                                    // 0x0017ae28: move $a1, $s1
    func_0017c250();  // 17c250                                 // 0x0017ae2c: jal 0x17c250
    a2 = 0x15;                                                  // 0x0017ae30: addiu $a2, $zero, 0x15
    a0 = s0;                                                    // 0x0017ae34: move $a0, $s0
    a1 = s1;                                                    // 0x0017ae38: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017ae3c: ld $s1, 8($sp)
    a2 = s2;                                                    // 0x0017ae40: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017ae44: ld $s2, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017ae48: ld $s0, 0($sp)
    a3 = 1;                                                     // 0x0017ae4c: addiu $a3, $zero, 1
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017ae50: ld $ra, 0x18($sp)
    return func_0017af48();  // Tail call                       // 0x0017ae54: j 0x17af48
    sp = sp + 0x20;                                             // 0x0017ae58: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0017ae5c: nop 
label_0x17ae60:
    func_0017c250();  // 17c250                                 // 0x0017ae60: jal 0x17c250
    a2 = 0x15;                                                  // 0x0017ae64: addiu $a2, $zero, 0x15
    a0 = s0;                                                    // 0x0017ae68: move $a0, $s0
    a1 = s1;                                                    // 0x0017ae6c: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017ae70: ld $s1, 8($sp)
    a2 = s2;                                                    // 0x0017ae74: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017ae78: ld $s2, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017ae7c: ld $s0, 0($sp)
    a3 = 1;                                                     // 0x0017ae80: addiu $a3, $zero, 1
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017ae84: ld $ra, 0x18($sp)
    return func_0017af48();  // Tail call                       // 0x0017ae88: j 0x17af48
    sp = sp + 0x20;                                             // 0x0017ae8c: addiu $sp, $sp, 0x20
label_0x17ae90:
    func_0017c250();  // 17c250                                 // 0x0017ae90: jal 0x17c250
    a2 = 2;                                                     // 0x0017ae94: addiu $a2, $zero, 2
    a0 = s0;                                                    // 0x0017ae98: move $a0, $s0
    a1 = s1;                                                    // 0x0017ae9c: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017aea0: ld $s1, 8($sp)
    a2 = s2;                                                    // 0x0017aea4: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017aea8: ld $s2, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017aeac: ld $s0, 0($sp)
    a3 = 1;                                                     // 0x0017aeb0: addiu $a3, $zero, 1
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017aeb4: ld $ra, 0x18($sp)
    return func_0017af48();  // Tail call                       // 0x0017aeb8: j 0x17af48
    sp = sp + 0x20;                                             // 0x0017aebc: addiu $sp, $sp, 0x20
label_0x17aec0:
    func_0017c250();  // 17c250                                 // 0x0017aec0: jal 0x17c250
    a2 = 3;                                                     // 0x0017aec4: addiu $a2, $zero, 3
    a0 = s0;                                                    // 0x0017aec8: move $a0, $s0
    a1 = s1;                                                    // 0x0017aecc: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017aed0: ld $s1, 8($sp)
    a2 = s2;                                                    // 0x0017aed4: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017aed8: ld $s2, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017aedc: ld $s0, 0($sp)
    a3 = 1;                                                     // 0x0017aee0: addiu $a3, $zero, 1
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017aee4: ld $ra, 0x18($sp)
    return func_0017af48();  // Tail call                       // 0x0017aee8: j 0x17af48
    sp = sp + 0x20;                                             // 0x0017aeec: addiu $sp, $sp, 0x20
label_0x17aef0:
    func_0017c250();  // 17c250                                 // 0x0017aef0: jal 0x17c250
    a2 = 1;                                                     // 0x0017aef4: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x0017aef8: move $a0, $s0
    a1 = s1;                                                    // 0x0017aefc: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017af00: ld $s1, 8($sp)
    a2 = s2;                                                    // 0x0017af04: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017af08: ld $s2, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017af0c: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017af10: ld $ra, 0x18($sp)
    return func_0017b020();  // Tail call                       // 0x0017af14: j 0x17b020
    sp = sp + 0x20;                                             // 0x0017af18: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0017af1c: nop 
label_0x17af20:
    a0 = s0;                                                    // 0x0017af20: move $a0, $s0
label_0x17af24:
    s0 = *(int64_t*)(sp);                                       // 0x0017af24: ld $s0, 0($sp)
    a1 = s1;                                                    // 0x0017af28: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017af2c: ld $s1, 8($sp)
    a2 = 0x23 << 16;                                            // 0x0017af30: lui $a2, 0x23
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017af34: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017af38: ld $ra, 0x18($sp)
    a2 = 0x002296f0;  // a2 + -0x6910                           // 0x0017af3c: addiu $a2, $a2, -0x6910
    return func_0017ce88();  // Tail call                       // 0x0017af40: j 0x17ce88
    sp = sp + 0x20;                                             // 0x0017af44: addiu $sp, $sp, 0x20
}