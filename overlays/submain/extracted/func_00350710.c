void func_00350710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00350710: addiu $sp, $sp, -0x20
    a1 = 0;                                                     // 0x00350714: move $a1, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00350718: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0035071c: sq $s0, 0($sp)
    func_00639f10();  // 639f10                                 // 0x00350720: jal 0x639f10
    s0 = a0;                                                    // 0x00350724: move $s0, $a0
    if (v0 != 0) goto label_0x350740;                           // 0x00350728: bnez $v0, 0x350740
    /* nop */                                                   // 0x0035072c: nop 
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x00350730: lw $v0, 0xbb8($s0)
    v0 = v0 & 0x20;                                             // 0x00350734: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x35075c;                           // 0x00350738: beqz $v0, 0x35075c
    v0 = 1;                                                     // 0x0035073c: addiu $v0, $zero, 1
label_0x350740:
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x00350740: lw $v1, 0xbbc($s0)
    v0 = 0x2000 << 16;                                          // 0x00350744: lui $v0, 0x2000
    v0 = v1 & v0;                                               // 0x00350748: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x35075c;                           // 0x0035074c: beqz $v0, 0x35075c
    v0 = 0;                                                     // 0x00350750: move $v0, $zero
    goto label_0x35075c;                                        // 0x00350754: b 0x35075c
    v0 = 1;                                                     // 0x00350758: addiu $v0, $zero, 1
label_0x35075c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0035075c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00350760: lq $s0, 0($sp)
    return;                                                     // 0x00350764: jr $ra
    sp = sp + 0x20;                                             // 0x00350768: addiu $sp, $sp, 0x20
}