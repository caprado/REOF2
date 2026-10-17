void func_0011e888() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0011e888: addiu $sp, $sp, -0x30
    v0 = (unsigned)a0 >> 0xa;                                   // 0x0011e88c: srl $v0, $a0, 0xa
    *(uint64_t*)(sp) = s0;                                      // 0x0011e890: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0011e894: sd $ra, 0x20($sp)
    s0 = v0 << 6;                                               // 0x0011e898: sll $s0, $v0, 6
    if (a0 < 0) goto label_0x11e8b4;                            // 0x0011e89c: bltz $a0, 0x11e8b4
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0011e8a0: sd $s1, 0x10($sp)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x0011e8a4: lw $v1, 8($s0)
    v0 = a0 & 0x3ff;                                            // 0x0011e8a8: andi $v0, $a0, 0x3ff
    if (v0 == v1) { v0 = 0x1f << 16; goto label_0x11e8c0; }     // 0x0011e8ac: beql $v0, $v1, 0x11e8c0
    /* (delay slot executed only when the branch above is taken) */  // 0x0011e8b0: lui $v0, 0x1f
label_0x11e8b4:
    v0 = 0x8000 << 16;                                          // 0x0011e8b4: lui $v0, 0x8000
    goto label_0x11e938;                                        // 0x0011e8b8: b 0x11e938
    v0 = 0x80008002;  // v0 | 0x8002                            // 0x0011e8bc: ori $v0, $v0, 0x8002
label_0x11e8c0:
    v0 = 0x001f19e8;  // v0 + 0x19e8                            // 0x0011e8c0: addiu $v0, $v0, 0x19e8
    v1 = g_001f1a04;  // Global at 0x001f1a04                   // 0x0011e8c4: lw $v1, 0x1c($v0)
    if (v1 != a0) { v0 = *(int32_t*)((s0) + 0xc); goto label_0x11e8dc; }  // 0x0011e8c8: bnel $v1, $a0, 0x11e8dc
    /* (delay slot executed only when the branch above is taken) */  // 0x0011e8cc: lw $v0, 0xc($s0)
    v0 = 0x8000 << 16;                                          // 0x0011e8d0: lui $v0, 0x8000
    goto label_0x11e938;                                        // 0x0011e8d4: b 0x11e938
    v0 = 0x80000010;  // v0 | 0x10                              // 0x0011e8d8: ori $v0, $v0, 0x10
label_0x11e8dc:
    v0 = v0 & 1;                                                // 0x0011e8dc: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x11e938;                           // 0x0011e8e0: beqz $v0, 0x11e938
    v0 = 0;                                                     // 0x0011e8e4: move $v0, $zero
    func_0011e460();  // 11e460                                 // 0x0011e8e8: jal 0x11e460
    /* nop */                                                   // 0x0011e8ec: nop 
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x0011e8f0: lw $a1, 0xc($s0)
    s1 = v0;                                                    // 0x0011e8f4: move $s1, $v0
    a0 = *(int64_t*)((s0) + 0x10);                              // 0x0011e8f8: ld $a0, 0x10($s0)
    v0 = 0xffff << 16;                                          // 0x0011e8fc: lui $v0, 0xffff
    v1 = *(int64_t*)((s0) + 0x18);                              // 0x0011e900: ld $v1, 0x18($s0)
    v0 = 0xfffffffe;  // v0 | 0xfffe                            // 0x0011e904: ori $v0, $v0, 0xfffe
    a0 = s1 - a0;  // 64-bit                                    // 0x0011e908: dsubu $a0, $s1, $a0
    a2 = a1 & 2;                                                // 0x0011e90c: andi $a2, $a1, 2
    v1 = v1 + a0;  // 64-bit                                    // 0x0011e910: daddu $v1, $v1, $a0
    a1 = a1 & v0;                                               // 0x0011e914: and $a1, $a1, $v0
    *(uint64_t*)((s0) + 0x18) = v1;                             // 0x0011e918: sd $v1, 0x18($s0)
    if (a2 == 0) goto label_0x11e934;                           // 0x0011e91c: beqz $a2, 0x11e934
    *(uint32_t*)((s0) + 0xc) = a1;                              // 0x0011e920: sw $a1, 0xc($s0)
    func_0011e188();  // 11e188                                 // 0x0011e924: jal 0x11e188
    a0 = s0;                                                    // 0x0011e928: move $a0, $s0
    func_0011df70();  // 11df70                                 // 0x0011e92c: jal 0x11df70
    a0 = s1;                                                    // 0x0011e930: move $a0, $s1
label_0x11e934:
    v0 = 1;                                                     // 0x0011e934: addiu $v0, $zero, 1
label_0x11e938:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0011e938: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0011e93c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0011e940: ld $s0, 0($sp)
    return;                                                     // 0x0011e944: jr $ra
    sp = sp + 0x30;                                             // 0x0011e948: addiu $sp, $sp, 0x30
}