void func_0055b640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055b640: addiu $sp, $sp, -0x30
    a2 = 0x440;                                                 // 0x0055b644: addiu $a2, $zero, 0x440
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055b648: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055b64c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055b650: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0055b654: move $s1, $a0
    s0 = a1;                                                    // 0x0055b658: move $s0, $a1
    a0 = 0x64 << 16;                                            // 0x0055b65c: lui $a0, 0x64
    a0 = 0x0063bbbc;  // a0 + -0x4444                           // 0x0055b660: addiu $a0, $a0, -0x4444
    func_00107c70();  // 107c70                                 // 0x0055b664: jal 0x107c70
    a1 = 0;                                                     // 0x0055b668: move $a1, $zero
    a2 = s0;                                                    // 0x0055b66c: move $a2, $s0
    a0 = 1;                                                     // 0x0055b670: addiu $a0, $zero, 1
    func_005579b0();  // 5579b0                                 // 0x0055b674: jal 0x5579b0
    a1 = 0;                                                     // 0x0055b678: move $a1, $zero
    s0 = v0;                                                    // 0x0055b67c: move $s0, $v0
    v0 = -1;                                                    // 0x0055b680: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x55b6b4;                          // 0x0055b684: beq $s0, $v0, 0x55b6b4
    a0 = s1;                                                    // 0x0055b688: move $a0, $s1
    func_0055b750();  // 55b750                                 // 0x0055b68c: jal 0x55b750
    /* nop */                                                   // 0x0055b690: nop 
    a0 = s0 << 3;                                               // 0x0055b694: sll $a0, $s0, 3
    v1 = 0x63 << 16;                                            // 0x0055b698: lui $v1, 0x63
    a0 = a0 - s0;                                               // 0x0055b69c: subu $a0, $a0, $s0
    v1 = 0x00637cee;  // v1 + 0x7cee                            // 0x0055b6a0: addiu $v1, $v1, 0x7cee
    a0 = a0 << 2;                                               // 0x0055b6a4: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0055b6a8: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = v0;                                      // 0x0055b6ac: sh $v0, 0($v1)
    v0 = s0;                                                    // 0x0055b6b0: move $v0, $s0
label_0x55b6b4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055b6b4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055b6b8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055b6bc: lq $s0, 0($sp)
    return;                                                     // 0x0055b6c0: jr $ra
    sp = sp + 0x30;                                             // 0x0055b6c4: addiu $sp, $sp, 0x30
}