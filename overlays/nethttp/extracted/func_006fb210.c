void func_006fb210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x170;                                           // 0x006fb210: addiu $sp, $sp, -0x170
    a1 = 0;                                                     // 0x006fb214: move $a1, $zero
    *(uint64_t*)((sp) + 0x150) = s3;                            // 0x006fb218: sd $s3, 0x150($sp)
    s3 = a0;                                                    // 0x006fb21c: move $s3, $a0
    *(uint64_t*)((sp) + 0x130) = s1;                            // 0x006fb220: sd $s1, 0x130($sp)
    *(uint64_t*)((sp) + 0x160) = ra;                            // 0x006fb224: sd $ra, 0x160($sp)
    *(uint64_t*)((sp) + 0x140) = s2;                            // 0x006fb228: sd $s2, 0x140($sp)
    func_006bf8f0();  // 6bf8f0                                 // 0x006fb22c: jal 0x6bf8f0
    *(uint64_t*)((sp) + 0x120) = s0;                            // 0x006fb230: sd $s0, 0x120($sp)
    s1 = v0;                                                    // 0x006fb234: move $s1, $v0
    v0 = (s1 < 0x101) ? 1 : 0;                                  // 0x006fb238: slti $v0, $s1, 0x101
    if (v0 != 0) goto label_0x6fb258;                           // 0x006fb23c: bnez $v0, 0x6fb258
    s0 = sp + 0x10;                                             // 0x006fb240: addiu $s0, $sp, 0x10
    func_006def58();  // 6def58                                 // 0x006fb244: jal 0x6def58
    a0 = s1;                                                    // 0x006fb248: move $a0, $s1
    s0 = v0;                                                    // 0x006fb24c: move $s0, $v0
    goto label_0x6fb25c;                                        // 0x006fb250: b 0x6fb25c
    s2 = sp + 0x10;                                             // 0x006fb254: addiu $s2, $sp, 0x10
label_0x6fb258:
    s2 = s0;                                                    // 0x006fb258: move $s2, $s0
label_0x6fb25c:
    a0 = s3;                                                    // 0x006fb25c: move $a0, $s3
    *(uint32_t*)((sp) + 0x110) = s0;                            // 0x006fb260: sw $s0, 0x110($sp)
    func_006bf8f0();  // 6bf8f0                                 // 0x006fb264: jal 0x6bf8f0
    a1 = sp + 0x110;                                            // 0x006fb268: addiu $a1, $sp, 0x110
    a1 = s1;                                                    // 0x006fb26c: move $a1, $s1
    a0 = s0;                                                    // 0x006fb270: move $a0, $s0
    func_006d74b8();  // 6d74b8                                 // 0x006fb274: jal 0x6d74b8
    a2 = sp;                                                    // 0x006fb278: move $a2, $sp
    if (s0 == s2) goto label_0x6fb290;                          // 0x006fb27c: beq $s0, $s2, 0x6fb290
    a1 = *(uint8_t*)((sp) + 3);                                 // 0x006fb280: lbu $a1, 3($sp)
    func_006defa8();  // 6defa8                                 // 0x006fb284: jal 0x6defa8
    a0 = s0;                                                    // 0x006fb288: move $a0, $s0
    a1 = *(uint8_t*)((sp) + 3);                                 // 0x006fb28c: lbu $a1, 3($sp)
label_0x6fb290:
    v1 = *(uint8_t*)((sp) + 2);                                 // 0x006fb290: lbu $v1, 2($sp)
    a0 = *(uint8_t*)((sp) + 1);                                 // 0x006fb294: lbu $a0, 1($sp)
    a1 = a1 << 0x18;  // 64-bit                                 // 0x006fb298: dsll $a1, $a1, 0x18
    v0 = *(uint8_t*)(sp);                                       // 0x006fb29c: lbu $v0, 0($sp)
    v1 = v1 << 0x10;  // 64-bit                                 // 0x006fb2a0: dsll $v1, $v1, 0x10
    a0 = a0 << 8;  // 64-bit                                    // 0x006fb2a4: dsll $a0, $a0, 8
    ra = *(int64_t*)((sp) + 0x160);                             // 0x006fb2a8: ld $ra, 0x160($sp)
    v0 = v0 | a1;                                               // 0x006fb2ac: or $v0, $v0, $a1
    v1 = v1 | a0;                                               // 0x006fb2b0: or $v1, $v1, $a0
    s3 = *(int64_t*)((sp) + 0x150);                             // 0x006fb2b4: ld $s3, 0x150($sp)
    v0 = v0 | v1;                                               // 0x006fb2b8: or $v0, $v0, $v1
    s2 = *(int64_t*)((sp) + 0x140);                             // 0x006fb2bc: ld $s2, 0x140($sp)
    s1 = *(int64_t*)((sp) + 0x130);                             // 0x006fb2c0: ld $s1, 0x130($sp)
    s0 = *(int64_t*)((sp) + 0x120);                             // 0x006fb2c4: ld $s0, 0x120($sp)
    return;                                                     // 0x006fb2c8: jr $ra
    sp = sp + 0x170;                                            // 0x006fb2cc: addiu $sp, $sp, 0x170
}