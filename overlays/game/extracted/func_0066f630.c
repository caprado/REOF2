void func_0066f630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0066f630: addiu $sp, $sp, -0x40
    a1 = 0x69 << 16;                                            // 0x0066f634: lui $a1, 0x69
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0066f638: sd $ra, 0x30($sp)
    a1 = 0x00692480;  // a1 + 0x2480                            // 0x0066f63c: addiu $a1, $a1, 0x2480
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0066f640: sq $s2, 0x20($sp)
    s2 = a0;                                                    // 0x0066f644: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0066f648: sq $s1, 0x10($sp)
    a0 = 0;                                                     // 0x0066f64c: move $a0, $zero
    func_00545910();  // 545910                                 // 0x0066f650: jal 0x545910
    *(vec128_t*)(sp) = s0;                                      // 0x0066f654: sq $s0, 0($sp)
    if (v0 == 0) goto label_0x66f6bc;                           // 0x0066f658: beqz $v0, 0x66f6bc
    s1 = v0;                                                    // 0x0066f65c: move $s1, $v0
    at = 0x31 << 16;                                            // 0x0066f660: lui $at, 0x31
    v1 = *(uint8_t*)(s2);                                       // 0x0066f664: lbu $v1, 0($s2)
    v0 = g_00313814;  // Global at 0x00313814                   // 0x0066f668: lw $v0, 0x3814($at)
    at = 0 | 0x8000;                                            // 0x0066f66c: ori $at, $zero, 0x8000
    s0 = v0 + at;                                               // 0x0066f670: addu $s0, $v0, $at
    v0 = *(int32_t*)((s0) + 4);                                 // 0x0066f674: lw $v0, 4($s0)
    v0 = v0 + v1;                                               // 0x0066f678: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0066f67c: lbu $v0, 0($v0)
    *(uint8_t*)((s1) + 6) = v0;                                 // 0x0066f680: sb $v0, 6($s1)
    a0 = *(uint8_t*)((s1) + 6);                                 // 0x0066f684: lbu $a0, 6($s1)
    func_005a8e50();  // 5a8e50                                 // 0x0066f688: jal 0x5a8e50
    a1 = s1 + 0x30;                                             // 0x0066f68c: addiu $a1, $s1, 0x30
    v0 = *(int32_t*)((s2) + 4);                                 // 0x0066f690: lw $v0, 4($s2)
    *(uint8_t*)((s1) + 4) = v0;                                 // 0x0066f694: sb $v0, 4($s1)
    v1 = *(uint8_t*)((s2) + 8);                                 // 0x0066f698: lbu $v1, 8($s2)
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x0066f69c: lw $v0, 0x10($s0)
    v1 = v1 << 2;                                               // 0x0066f6a0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0066f6a4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0066f6a8: lw $v0, 0($v0)
    v0 = s0 + v0;                                               // 0x0066f6ac: addu $v0, $s0, $v0
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x0066f6b0: sw $v0, 0x24($s1)
    v0 = *(int32_t*)((s2) + 0xc);                               // 0x0066f6b4: lw $v0, 0xc($s2)
    *(uint16_t*)((s1) + 0x10) = v0;                             // 0x0066f6b8: sh $v0, 0x10($s1)
label_0x66f6bc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0066f6bc: ld $ra, 0x30($sp)
    v0 = 0;                                                     // 0x0066f6c0: move $v0, $zero
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0066f6c4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0066f6c8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0066f6cc: lq $s0, 0($sp)
    return;                                                     // 0x0066f6d0: jr $ra
    sp = sp + 0x40;                                             // 0x0066f6d4: addiu $sp, $sp, 0x40
}