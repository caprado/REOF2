void func_0013f568() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0013f568: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0013f56c: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0013f570: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0013f574: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x0013f578: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0013f57c: sd $s3, 0x18($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x0013f580: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0013f584: sd $ra, 0x20($sp)
    func_0013ef18();  // 13ef18                                 // 0x0013f588: jal 0x13ef18
    s3 = a2;                                                    // 0x0013f58c: move $s3, $a2
    a1 = 0x21 << 16;                                            // 0x0013f590: lui $a1, 0x21
    v0 = 0x0020b260;  // a1 + -0x4da0                           // 0x0013f594: addiu $v0, $a1, -0x4da0
    v0 = 0x0020b264;  // v0 + 4                                 // 0x0013f598: addiu $v0, $v0, 4
    v1 = g_0020b264;  // Global at 0x0020b264                   // 0x0013f59c: lw $v1, 0($v0)
    if (v1 == 0) goto label_0x13f5d4;                           // 0x0013f5a0: beqz $v1, 0x13f5d4
    a0 = 0;                                                     // 0x0013f5a4: move $a0, $zero
    v1 = v0;                                                    // 0x0013f5a8: move $v1, $v0
    a0 = a0 + 1;                                                // 0x0013f5ac: addiu $a0, $a0, 1
label_0x13f5b0:
    v0 = (a0 < 0x100) ? 1 : 0;                                  // 0x0013f5b0: slti $v0, $a0, 0x100
    if (v0 == 0) goto label_0x13f5d4;                           // 0x0013f5b4: beqz $v0, 0x13f5d4
    v1 = v1 + 0x40;                                             // 0x0013f5b8: addiu $v1, $v1, 0x40
    v0 = *(int32_t*)(v1);                                       // 0x0013f5bc: lw $v0, 0($v1)
    /* nop */                                                   // 0x0013f5c0: nop 
    /* nop */                                                   // 0x0013f5c4: nop 
    /* nop */                                                   // 0x0013f5c8: nop 
    if (v0 != 0) { a0 = a0 + 1; goto label_0x13f5b0; }          // 0x0013f5cc: bnezl $v0, 0x13f5b0
    /* (delay slot executed only when the branch above is taken) */  // 0x0013f5d0: addiu $a0, $a0, 1
label_0x13f5d4:
    v0 = 0x100;                                                 // 0x0013f5d4: addiu $v0, $zero, 0x100
    if (a0 == v0) goto label_0x13f630;                          // 0x0013f5d8: beq $a0, $v0, 0x13f630
    s0 = 0;                                                     // 0x0013f5dc: move $s0, $zero
    v0 = a1 + -0x4da0;                                          // 0x0013f5e0: addiu $v0, $a1, -0x4da0
    a1 = 0x22 << 16;                                            // 0x0013f5e4: lui $a1, 0x22
    a0 = a0 << 6;                                               // 0x0013f5e8: sll $a0, $a0, 6
    v1 = 0x21 << 16;                                            // 0x0013f5ec: lui $v1, 0x21
    a2 = 0x14 << 16;                                            // 0x0013f5f0: lui $a2, 0x14
    s0 = a0 + v0;                                               // 0x0013f5f4: addu $s0, $a0, $v0
    v1 = 0x0020b228;  // v1 + -0x4dd8                           // 0x0013f5f8: addiu $v1, $v1, -0x4dd8
    a1 = 0x002262d8;  // a1 + 0x62d8                            // 0x0013f5fc: addiu $a1, $a1, 0x62d8
    a2 = 0x0013f498;  // a2 + -0xb68                            // 0x0013f600: addiu $a2, $a2, -0xb68
    v0 = 1;                                                     // 0x0013f604: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 4) = v0;                                // 0x0013f608: sw $v0, 4($s0)
    a0 = s0;                                                    // 0x0013f60c: move $a0, $s0
    *(uint32_t*)(s0) = v1;                                      // 0x0013f610: sw $v1, 0($s0)
    *(uint32_t*)((s0) + 0x1c) = s1;                             // 0x0013f614: sw $s1, 0x1c($s0)
    *(uint32_t*)((s0) + 0x20) = s2;                             // 0x0013f618: sw $s2, 0x20($s0)
    *(uint32_t*)((s0) + 0x24) = s3;                             // 0x0013f61c: sw $s3, 0x24($s0)
    *(uint32_t*)((s0) + 8) = a1;                                // 0x0013f620: sw $a1, 8($s0)
    *(uint32_t*)((s0) + 0x38) = a2;                             // 0x0013f624: sw $a2, 0x38($s0)
    func_0013f6b0();  // 13f6b0                                 // 0x0013f628: jal 0x13f6b0
    *(uint32_t*)((s0) + 0x3c) = s0;                             // 0x0013f62c: sw $s0, 0x3c($s0)
label_0x13f630:
    func_0013ef30();  // 13ef30                                 // 0x0013f630: jal 0x13ef30
    /* nop */                                                   // 0x0013f634: nop 
    v0 = s0;                                                    // 0x0013f638: move $v0, $s0
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0013f63c: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0013f640: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0013f644: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0013f648: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0013f64c: ld $ra, 0x20($sp)
    return;                                                     // 0x0013f650: jr $ra
    sp = sp + 0x30;                                             // 0x0013f654: addiu $sp, $sp, 0x30
}