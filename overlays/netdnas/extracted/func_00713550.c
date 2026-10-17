void func_00713550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00713550: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x00713554: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00713558: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0071355c: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00713560: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x00713564: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00713568: sd $s4, 0x20($sp)
    s4 = a1;                                                    // 0x0071356c: move $s4, $a1
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x00713570: sd $s5, 0x28($sp)
    s5 = a3;                                                    // 0x00713574: move $s5, $a3
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00713578: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0071357c: sd $ra, 0x30($sp)
    a1 = *(int32_t*)(s0);                                       // 0x00713580: lw $a1, 0($s0)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x00713584: lw $v0, 4($s0)
    s2 = a1 + 0xa;                                              // 0x00713588: addiu $s2, $a1, 0xa
    v1 = a1 + 1;                                                // 0x0071358c: addiu $v1, $a1, 1
    a0 = s2 << 1;                                               // 0x00713590: sll $a0, $s2, 1
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x00713594: sltu $v0, $v0, $v1
    if (v0 == 0) goto label_0x7135e4;                           // 0x00713598: beqz $v0, 0x7135e4
    a0 = a0 + s2;                                               // 0x0071359c: addu $a0, $a0, $s2
    func_00714330();  // 714330                                 // 0x007135a0: jal 0x714330
    a0 = a0 << 2;                                               // 0x007135a4: sll $a0, $a0, 2
    s1 = v0;                                                    // 0x007135a8: move $s1, $v0
    v0 = 0x258;                                                 // 0x007135ac: addiu $v0, $zero, 0x258
    if (s1 == 0) goto label_0x713640;                           // 0x007135b0: beqz $s1, 0x713640
    a0 = s1;                                                    // 0x007135b4: move $a0, $s1
    v0 = *(int32_t*)(s0);                                       // 0x007135b8: lw $v0, 0($s0)
    a1 = *(int32_t*)((s0) + 8);                                 // 0x007135bc: lw $a1, 8($s0)
    a2 = v0 << 1;                                               // 0x007135c0: sll $a2, $v0, 1
    a2 = a2 + v0;                                               // 0x007135c4: addu $a2, $a2, $v0
    func_007142b0();  // 7142b0                                 // 0x007135c8: jal 0x7142b0
    a2 = a2 << 2;                                               // 0x007135cc: sll $a2, $a2, 2
    func_007143c0();  // 7143c0                                 // 0x007135d0: jal 0x7143c0
    a0 = *(int32_t*)((s0) + 8);                                 // 0x007135d4: lw $a0, 8($s0)
    *(uint32_t*)((s0) + 8) = s1;                                // 0x007135d8: sw $s1, 8($s0)
    *(uint32_t*)((s0) + 4) = s2;                                // 0x007135dc: sw $s2, 4($s0)
    a1 = *(int32_t*)(s0);                                       // 0x007135e0: lw $a1, 0($s0)
label_0x7135e4:
    v1 = a1 << 1;                                               // 0x007135e4: sll $v1, $a1, 1
    a0 = *(int32_t*)((s0) + 8);                                 // 0x007135e8: lw $a0, 8($s0)
    v1 = v1 + a1;                                               // 0x007135ec: addu $v1, $v1, $a1
    v0 = 0;                                                     // 0x007135f0: move $v0, $zero
    v1 = v1 << 2;                                               // 0x007135f4: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x007135f8: addu $v1, $v1, $a0
    *(uint32_t*)(v1) = s3;                                      // 0x007135fc: sw $s3, 0($v1)
    a0 = *(int32_t*)(s0);                                       // 0x00713600: lw $a0, 0($s0)
    a1 = *(int32_t*)((s0) + 8);                                 // 0x00713604: lw $a1, 8($s0)
    v1 = a0 << 1;                                               // 0x00713608: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x0071360c: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00713610: sll $v1, $v1, 2
    v1 = v1 + a1;                                               // 0x00713614: addu $v1, $v1, $a1
    *(uint32_t*)((v1) + 4) = s4;                                // 0x00713618: sw $s4, 4($v1)
    a0 = *(int32_t*)(s0);                                       // 0x0071361c: lw $a0, 0($s0)
    a1 = *(int32_t*)((s0) + 8);                                 // 0x00713620: lw $a1, 8($s0)
    v1 = a0 << 1;                                               // 0x00713624: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00713628: addu $v1, $v1, $a0
    a0 = a0 + 1;                                                // 0x0071362c: addiu $a0, $a0, 1
    v1 = v1 << 2;                                               // 0x00713630: sll $v1, $v1, 2
    v1 = v1 + a1;                                               // 0x00713634: addu $v1, $v1, $a1
    *(uint32_t*)((v1) + 8) = s5;                                // 0x00713638: sw $s5, 8($v1)
    *(uint32_t*)(s0) = a0;                                      // 0x0071363c: sw $a0, 0($s0)
label_0x713640:
    s0 = *(int64_t*)(sp);                                       // 0x00713640: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00713644: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00713648: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0071364c: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00713650: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00713654: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00713658: ld $ra, 0x30($sp)
    return;                                                     // 0x0071365c: jr $ra
    sp = sp + 0x40;                                             // 0x00713660: addiu $sp, $sp, 0x40
}