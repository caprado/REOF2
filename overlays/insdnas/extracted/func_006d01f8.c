void func_006d01f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d01f8: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006d01fc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006d0200: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006d0204: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006d0208: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006d020c: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006d0210: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006d0214: sd $s3, 0x18($sp)
    s3 = a3;                                                    // 0x006d0218: move $s3, $a3
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006d021c: sd $s4, 0x20($sp)
    s4 = a2;                                                    // 0x006d0220: move $s4, $a2
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006d0224: sd $s5, 0x28($sp)
    s2 = t0;                                                    // 0x006d0228: move $s2, $t0
    if (v0 == 0) goto label_0x6d027c;                           // 0x006d022c: beqz $v0, 0x6d027c
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d0230: sd $ra, 0x30($sp)
    s5 = -0x2000;                                               // 0x006d0234: addiu $s5, $zero, -0x2000
    a0 = s0 - s4;                                               // 0x006d0238: subu $a0, $s0, $s4
    /* nop */                                                   // 0x006d023c: nop 
label_0x6d0240:
    a1 = s3;                                                    // 0x006d0240: move $a1, $s3
    func_006cff38();  // 6cff38                                 // 0x006d0244: jal 0x6cff38
    a2 = s2;                                                    // 0x006d0248: move $a2, $s2
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6d0270; }          // 0x006d024c: blezl $v0, 0x6d0270
    /* (delay slot executed only when the branch above is taken) */  // 0x006d0250: addiu $s0, $s0, 4
    v1 = *(int32_t*)(s0);                                       // 0x006d0254: lw $v1, 0($s0)
    v0 = v1 << 0xd;                                             // 0x006d0258: sll $v0, $v1, 0xd
    v1 = (unsigned)v1 >> 0x13;                                  // 0x006d025c: srl $v1, $v1, 0x13
    v0 = v0 & s5;                                               // 0x006d0260: and $v0, $v0, $s5
    v0 = v0 | v1;                                               // 0x006d0264: or $v0, $v0, $v1
    *(uint32_t*)(s0) = v0;                                      // 0x006d0268: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006d026c: addiu $s0, $s0, 4
label_0x6d0270:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006d0270: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6d0240;                           // 0x006d0274: bnez $v0, 0x6d0240
    a0 = s0 - s4;                                               // 0x006d0278: subu $a0, $s0, $s4
label_0x6d027c:
    s0 = *(int64_t*)(sp);                                       // 0x006d027c: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006d0280: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006d0284: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006d0288: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006d028c: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006d0290: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006d0294: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d0298: ld $ra, 0x30($sp)
    return;                                                     // 0x006d029c: jr $ra
    sp = sp + 0x40;                                             // 0x006d02a0: addiu $sp, $sp, 0x40
}