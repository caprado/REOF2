void func_006c9490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c9490: addiu $sp, $sp, -0x30
    v0 = 0x74 << 16;                                            // 0x006c9494: lui $v0, 0x74
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c9498: sd $ra, 0x20($sp)
    v1 = a0 << 2;                                               // 0x006c949c: sll $v1, $a0, 2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006c94a0: sq $s1, 0x10($sp)
    v0 = 0x00740ca0;  // v0 + 0xca0                             // 0x006c94a4: addiu $v0, $v0, 0xca0
    *(vec128_t*)(sp) = s0;                                      // 0x006c94a8: sq $s0, 0($sp)
    v0 = v0 + v1;                                               // 0x006c94ac: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006c94b0: lw $v0, 0($v0)
    s1 = a1;                                                    // 0x006c94b4: move $s1, $a1
    a1 = a2;                                                    // 0x006c94b8: move $a1, $a2
    /* call function at address in v0 */                        // 0x006c94bc: jalr $v0
    a0 = s1;                                                    // 0x006c94c0: move $a0, $s1
    s0 = v0 & 0xff;                                             // 0x006c94c4: andi $s0, $v0, 0xff
    v0 = *(uint16_t*)((s1) + 0xd96);                            // 0x006c94c8: lhu $v0, 0xd96($s1)
    if (v0 == 0) goto label_0x6c94e0;                           // 0x006c94cc: beqz $v0, 0x6c94e0
    a0 = s1;                                                    // 0x006c94d0: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x006c94d4: jal 0x65d140
    a1 = 7;                                                     // 0x006c94d8: addiu $a1, $zero, 7
    *(uint16_t*)((s1) + 0xd96) = 0;                             // 0x006c94dc: sh $zero, 0xd96($s1)
label_0x6c94e0:
    v0 = s0;                                                    // 0x006c94e0: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c94e4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006c94e8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006c94ec: lq $s0, 0($sp)
    return;                                                     // 0x006c94f0: jr $ra
    sp = sp + 0x30;                                             // 0x006c94f4: addiu $sp, $sp, 0x30
}