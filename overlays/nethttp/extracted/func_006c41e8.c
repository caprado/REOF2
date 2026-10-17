void func_006c41e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c41e8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006c41ec: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006c41f0: move $s0, $a0
    if (s0 == 0) goto label_0x6c4238;                           // 0x006c41f4: beqz $s0, 0x6c4238
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c41f8: sd $ra, 0x10($sp)
    a0 = *(int32_t*)(s0);                                       // 0x006c41fc: lw $a0, 0($s0)
    if (a0 == 0) goto label_0x6c4220;                           // 0x006c4200: beqz $a0, 0x6c4220
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006c4204: lw $v1, 0x10($s0)
    v0 = v1 & 2;                                                // 0x006c4208: andi $v0, $v1, 2
    if (v0 != 0) goto label_0x6c4224;                           // 0x006c420c: bnez $v0, 0x6c4224
    v0 = v1 | 0x8000;                                           // 0x006c4210: ori $v0, $v1, 0x8000
    func_006defa8();  // 6defa8                                 // 0x006c4214: jal 0x6defa8
    /* nop */                                                   // 0x006c4218: nop 
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006c421c: lw $v1, 0x10($s0)
label_0x6c4220:
    v0 = v1 | 0x8000;                                           // 0x006c4220: ori $v0, $v1, 0x8000
label_0x6c4224:
    v1 = v0 & 1;                                                // 0x006c4224: andi $v1, $v0, 1
    if (v1 == 0) goto label_0x6c4238;                           // 0x006c4228: beqz $v1, 0x6c4238
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006c422c: sw $v0, 0x10($s0)
    func_006defa8();  // 6defa8                                 // 0x006c4230: jal 0x6defa8
    a0 = s0;                                                    // 0x006c4234: move $a0, $s0
label_0x6c4238:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c4238: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c423c: ld $s0, 0($sp)
    return;                                                     // 0x006c4240: jr $ra
    sp = sp + 0x20;                                             // 0x006c4244: addiu $sp, $sp, 0x20
}