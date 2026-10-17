void func_006c0210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c0210: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006c0214: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x006c0218: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c021c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006c0220: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x006c0224: move $s2, $a0
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006c0228: sd $ra, 0x18($sp)
    a3 = *(int32_t*)((s0) + 4);                                 // 0x006c022c: lw $a3, 4($s0)
    a2 = *(int32_t*)((s0) + 8);                                 // 0x006c0230: lw $a2, 8($s0)
    s1 = a3 << 3;                                               // 0x006c0234: sll $s1, $a3, 3
    t0 = a3 + 1;                                                // 0x006c0238: addiu $t0, $a3, 1
    v1 = a2 + s1;                                               // 0x006c023c: addu $v1, $a2, $s1
    v0 = *(int64_t*)((v1) + -8);                                // 0x006c0240: ld $v0, -8($v1)
    if (v0 == 0) goto label_0x6c02a0;                           // 0x006c0244: beqz $v0, 0x6c02a0
    a0 = a2;                                                    // 0x006c0248: move $a0, $a2
    v0 = *(int32_t*)(s0);                                       // 0x006c024c: lw $v0, 0($s0)
    v0 = (v0 < t0) ? 1 : 0;                                     // 0x006c0250: slt $v0, $v0, $t0
    if (v0 == 0) { a1 = a0; goto label_0x6c0274; }              // 0x006c0254: beqzl $v0, 0x6c0274
    /* (delay slot executed only when the branch above is taken) */  // 0x006c0258: move $a1, $a0
    func_006bedd0();  // 6bedd0                                 // 0x006c025c: jal 0x6bedd0
    a0 = a3 + 2;                                                // 0x006c0260: addiu $a0, $a3, 2
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6c02b4; } // 0x006c0264: bnezl $v0, 0x6c02b4
    /* (delay slot executed only when the branch above is taken) */  // 0x006c0268: ld $s0, 0($sp)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006c026c: lw $a0, 8($s0)
    a1 = a0;                                                    // 0x006c0270: move $a1, $a0
label_0x6c0274:
    a0 = a0 + 8;                                                // 0x006c0274: addiu $a0, $a0, 8
    func_006c8d70();  // 6c8d70                                 // 0x006c0278: jal 0x6c8d70
    a2 = s1;                                                    // 0x006c027c: move $a2, $s1
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006c0280: lw $a0, 8($s0)
    v0 = 0;                                                     // 0x006c0284: move $v0, $zero
    *(uint64_t*)(a0) = s2;                                      // 0x006c0288: sd $s2, 0($a0)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006c028c: lw $v1, 4($s0)
    v1 = v1 + 1;                                                // 0x006c0290: addiu $v1, $v1, 1
    goto label_0x6c02b0;                                        // 0x006c0294: b 0x6c02b0
    *(uint32_t*)((s0) + 4) = v1;                                // 0x006c0298: sw $v1, 4($s0)
    /* nop */                                                   // 0x006c029c: nop 
label_0x6c02a0:
    v1 = 1;                                                     // 0x006c02a0: addiu $v1, $zero, 1
    *(uint64_t*)(a2) = s2;                                      // 0x006c02a4: sd $s2, 0($a2)
    *(uint32_t*)((s0) + 4) = v1;                                // 0x006c02a8: sw $v1, 4($s0)
    v0 = 0;                                                     // 0x006c02ac: move $v0, $zero
label_0x6c02b0:
    s0 = *(int64_t*)(sp);                                       // 0x006c02b0: ld $s0, 0($sp)
label_0x6c02b4:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c02b4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c02b8: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006c02bc: ld $ra, 0x18($sp)
    return;                                                     // 0x006c02c0: jr $ra
    sp = sp + 0x20;                                             // 0x006c02c4: addiu $sp, $sp, 0x20
}