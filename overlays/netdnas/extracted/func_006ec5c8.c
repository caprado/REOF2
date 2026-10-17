void func_006ec5c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ec5c8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ec5cc: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ec5d0: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006ec5d4: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006ec5d8: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006ec5dc: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006ec5e0: sd $ra, 0x30($sp)
    func_00104ef8();  // 104ef8                                 // 0x006ec5e4: jal 0x104ef8
    s0 = a0;                                                    // 0x006ec5e8: move $s0, $a0
    *(uint32_t*)(v0) = 0;                                       // 0x006ec5ec: sw $zero, 0($v0)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006ec5f0: lw $v1, 0x54($s0)
    v0 = *(int32_t*)((v1) + 0x114);                             // 0x006ec5f4: lw $v0, 0x114($v1)
    if (v0 == 0) goto label_0x6ec610;                           // 0x006ec5f8: beqz $v0, 0x6ec610
    v0 = 1;                                                     // 0x006ec5fc: addiu $v0, $zero, 1
    func_006ec7c8();  // 6ec7c8                                 // 0x006ec600: jal 0x6ec7c8
    a0 = s0;                                                    // 0x006ec604: move $a0, $s0
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006ec608: lw $v1, 0x54($s0)
    v0 = 1;                                                     // 0x006ec60c: addiu $v0, $zero, 1
label_0x6ec610:
    a0 = s0;                                                    // 0x006ec610: move $a0, $s0
    *(uint32_t*)((v1) + 0x120) = v0;                            // 0x006ec614: sw $v0, 0x120($v1)
    a1 = 0x17;                                                  // 0x006ec618: addiu $a1, $zero, 0x17
    a2 = s1;                                                    // 0x006ec61c: move $a2, $s1
    func_006f32d0();  // 6f32d0                                 // 0x006ec620: jal 0x6f32d0
    a3 = s2;                                                    // 0x006ec624: move $a3, $s2
    a0 = v0;                                                    // 0x006ec628: move $a0, $v0
    v0 = -1;                                                    // 0x006ec62c: addiu $v0, $zero, -1
    if (a0 != v0) goto label_0x6ec688;                          // 0x006ec630: bne $a0, $v0, 0x6ec688
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006ec634: lw $v1, 0x54($s0)
    v0 = *(int32_t*)((v1) + 0x120);                             // 0x006ec638: lw $v0, 0x120($v1)
    if (v0 != 0) { *(uint32_t*)((v1) + 0x120) = 0; goto label_0x6ec68c; }  // 0x006ec63c: bnezl $v0, 0x6ec68c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ec640: sw $zero, 0x120($v1)
    func_006d3160();  // 6d3160                                 // 0x006ec644: jal 0x6d3160
    /* nop */                                                   // 0x006ec648: nop 
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006ec64c: lw $v1, 0x54($s0)
    a2 = s1;                                                    // 0x006ec650: move $a2, $s1
    a3 = s2;                                                    // 0x006ec654: move $a3, $s2
    a0 = s0;                                                    // 0x006ec658: move $a0, $s0
    *(uint32_t*)((v1) + 0x120) = 0;                             // 0x006ec65c: sw $zero, 0x120($v1)
    a1 = 0x17;                                                  // 0x006ec660: addiu $a1, $zero, 0x17
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006ec664: lw $v0, 0x1c($s0)
    v0 = v0 + 1;                                                // 0x006ec668: addiu $v0, $v0, 1
    func_006f32d0();  // 6f32d0                                 // 0x006ec66c: jal 0x6f32d0
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006ec670: sw $v0, 0x1c($s0)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x006ec674: lw $v1, 0x1c($s0)
    a0 = v0;                                                    // 0x006ec678: move $a0, $v0
    v1 = v1 + -1;                                               // 0x006ec67c: addiu $v1, $v1, -1
    goto label_0x6ec68c;                                        // 0x006ec680: b 0x6ec68c
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x006ec684: sw $v1, 0x1c($s0)
label_0x6ec688:
    *(uint32_t*)((v1) + 0x120) = 0;                             // 0x006ec688: sw $zero, 0x120($v1)
label_0x6ec68c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ec68c: ld $ra, 0x30($sp)
    v0 = a0;                                                    // 0x006ec690: move $v0, $a0
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ec694: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ec698: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ec69c: ld $s0, 0($sp)
    return;                                                     // 0x006ec6a0: jr $ra
    sp = sp + 0x40;                                             // 0x006ec6a4: addiu $sp, $sp, 0x40
}