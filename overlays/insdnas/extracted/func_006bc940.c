void func_006bc940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006bc940: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006bc944: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006bc948: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006bc94c: sd $s1, 8($sp)
    s1 = s0 + 0x10;                                             // 0x006bc950: addiu $s1, $s0, 0x10
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006bc954: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x006bc958: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006bc95c: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x006bc960: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006bc964: sd $ra, 0x20($sp)
    a1 = s1;                                                    // 0x006bc968: move $a1, $s1
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006bc96c: lw $v0, 0xc($s0)
    v0 = v0 << 3;                                               // 0x006bc970: sll $v0, $v0, 3
    func_006bcf58();  // 6bcf58                                 // 0x006bc974: jal 0x6bcf58
    a2 = v0 + 8;                                                // 0x006bc978: addiu $a2, $v0, 8
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6bc9bc; } // 0x006bc97c: bnezl $v0, 0x6bc9bc
    /* (delay slot executed only when the branch above is taken) */  // 0x006bc980: ld $s0, 0($sp)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x006bc984: lw $v1, 0xc($s0)
    a0 = *(int32_t*)(s1);                                       // 0x006bc988: lw $a0, 0($s1)
    v1 = v1 << 3;                                               // 0x006bc98c: sll $v1, $v1, 3
    v1 = v1 + a0;                                               // 0x006bc990: addu $v1, $v1, $a0
    *(uint32_t*)(v1) = s2;                                      // 0x006bc994: sw $s2, 0($v1)
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006bc998: lw $a0, 0xc($s0)
    v1 = *(int32_t*)(s1);                                       // 0x006bc99c: lw $v1, 0($s1)
    a0 = a0 << 3;                                               // 0x006bc9a0: sll $a0, $a0, 3
    a0 = a0 + v1;                                               // 0x006bc9a4: addu $a0, $a0, $v1
    *(uint32_t*)((a0) + 4) = s3;                                // 0x006bc9a8: sw $s3, 4($a0)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x006bc9ac: lw $v1, 0xc($s0)
    v1 = v1 + 1;                                                // 0x006bc9b0: addiu $v1, $v1, 1
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x006bc9b4: sw $v1, 0xc($s0)
    s0 = *(int64_t*)(sp);                                       // 0x006bc9b8: ld $s0, 0($sp)
label_0x6bc9bc:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bc9bc: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006bc9c0: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006bc9c4: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006bc9c8: ld $ra, 0x20($sp)
    return;                                                     // 0x006bc9cc: jr $ra
    sp = sp + 0x30;                                             // 0x006bc9d0: addiu $sp, $sp, 0x30
}