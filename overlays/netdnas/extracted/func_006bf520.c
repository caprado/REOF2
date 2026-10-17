void func_006bf520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006bf520: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006bf524: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006bf528: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006bf52c: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006bf530: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006bf534: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006bf538: sd $s2, 0x20($sp)
    s2 = *(int32_t*)(s0);                                       // 0x006bf53c: lw $s2, 0($s0)
    a1 = s0 + 0x18;                                             // 0x006bf540: addiu $a1, $s0, 0x18
    t0 = *(int64_t*)(s1);                                       // 0x006bf544: ld $t0, 0($s1)
    a2 = s0 + 0x10;                                             // 0x006bf548: addiu $a2, $s0, 0x10
    func_006bf080();  // 6bf080                                 // 0x006bf54c: jal 0x6bf080
    a3 = s0 + 0x14;                                             // 0x006bf550: addiu $a3, $s0, 0x14
    v1 = v0 & 0x80;                                             // 0x006bf554: andi $v1, $v0, 0x80
    if (v1 == 0) goto label_0x6bf568;                           // 0x006bf558: beqz $v1, 0x6bf568
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006bf55c: sw $v0, 0xc($s0)
    goto label_0x6bf5a4;                                        // 0x006bf560: b 0x6bf5a4
    v1 = 6;                                                     // 0x006bf564: addiu $v1, $zero, 6
label_0x6bf568:
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006bf568: lw $v1, 0x10($s0)
    v0 = 0x10;                                                  // 0x006bf56c: addiu $v0, $zero, 0x10
    if (v1 != v0) goto label_0x6bf5a4;                          // 0x006bf570: bne $v1, $v0, 0x6bf5a4
    v1 = 7;                                                     // 0x006bf574: addiu $v1, $zero, 7
    v0 = *(int32_t*)(s0);                                       // 0x006bf578: lw $v0, 0($s0)
    v1 = *(int64_t*)(s1);                                       // 0x006bf57c: ld $v1, 0($s1)
    v0 = v0 - s2;                                               // 0x006bf580: subu $v0, $v0, $s2
    v1 = v1 - v0;  // 64-bit                                    // 0x006bf584: dsubu $v1, $v1, $v0
    *(uint64_t*)(s1) = v1;                                      // 0x006bf588: sd $v1, 0($s1)
    v0 = *(int32_t*)((s0) + 0x20);                              // 0x006bf58c: lw $v0, 0x20($s0)
    if (v0 == 0) { v1 = *(int32_t*)((s0) + 0xc); goto label_0x6bf5b0; }  // 0x006bf590: beqzl $v0, 0x6bf5b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf594: lw $v1, 0xc($s0)
    if (v1 >= 0) { v1 = *(int32_t*)((s0) + 0xc); goto label_0x6bf5b0; }  // 0x006bf598: bgezl $v1, 0x6bf5b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf59c: lw $v1, 0xc($s0)
    v1 = 8;                                                     // 0x006bf5a0: addiu $v1, $zero, 8
label_0x6bf5a4:
    v0 = 0;                                                     // 0x006bf5a4: move $v0, $zero
    goto label_0x6bf5e0;                                        // 0x006bf5a8: b 0x6bf5e0
    *(uint32_t*)((s0) + 8) = v1;                                // 0x006bf5ac: sw $v1, 8($s0)
label_0x6bf5b0:
    v0 = 0x21;                                                  // 0x006bf5b0: addiu $v0, $zero, 0x21
    if (v1 != v0) { *(uint32_t*)((s0) + 4) = 0; goto label_0x6bf5dc; }  // 0x006bf5b4: bnel $v1, $v0, 0x6bf5dc
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf5b8: sw $zero, 4($s0)
    v1 = *(int32_t*)((s0) + 0x28);                              // 0x006bf5bc: lw $v1, 0x28($s0)
    a1 = *(int32_t*)(s1);                                       // 0x006bf5c0: lw $a1, 0($s1)
    v0 = *(int32_t*)(v1);                                       // 0x006bf5c4: lw $v0, 0($v1)
    a0 = *(int32_t*)(s0);                                       // 0x006bf5c8: lw $a0, 0($s0)
    v0 = v0 + a1;                                               // 0x006bf5cc: addu $v0, $v0, $a1
    v0 = v0 - a0;                                               // 0x006bf5d0: subu $v0, $v0, $a0
    *(uint64_t*)((s0) + 0x18) = v0;                             // 0x006bf5d4: sd $v0, 0x18($s0)
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006bf5d8: sw $zero, 4($s0)
label_0x6bf5dc:
    v0 = 1;                                                     // 0x006bf5dc: addiu $v0, $zero, 1
label_0x6bf5e0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006bf5e0: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006bf5e4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006bf5e8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006bf5ec: ld $s0, 0($sp)
    return;                                                     // 0x006bf5f0: jr $ra
    sp = sp + 0x40;                                             // 0x006bf5f4: addiu $sp, $sp, 0x40
}