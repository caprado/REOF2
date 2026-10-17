void func_00175248() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00175248: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0017524c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00175250: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00175254: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00175258: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0017525c: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x00175260: move $s2, $a2
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00175264: sd $ra, 0x18($sp)
    if (s0 != 0) goto label_0x175288;                           // 0x00175268: bnez $s0, 0x175288
    v0 = s1 << 2;                                               // 0x0017526c: sll $v0, $s1, 2
    at = 0x21 << 16;                                            // 0x00175270: lui $at, 0x21
    at = at + v0;                                               // 0x00175274: addu $at, $at, $v0
    v0 = *(int32_t*)((at) + 0x5588);                            // 0x00175278: lw $v0, 0x5588($at)
    goto label_0x1752c8;                                        // 0x0017527c: b 0x1752c8
    *(uint32_t*)(s2) = v0;                                      // 0x00175280: sw $v0, 0($s2)
    /* nop */                                                   // 0x00175284: nop 
label_0x175288:
    func_00169af0();  // 169af0                                 // 0x00175288: jal 0x169af0
    /* nop */                                                   // 0x0017528c: nop 
    a1 = 0xff00 << 16;                                          // 0x00175290: lui $a1, 0xff00
    if (v0 == 0) goto label_0x1752b8;                           // 0x00175294: beqz $v0, 0x1752b8
    a0 = 0;                                                     // 0x00175298: move $a0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x0017529c: ld $s0, 0($sp)
    a1 = 0xff000113;  // a1 | 0x113                             // 0x001752a0: ori $a1, $a1, 0x113
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001752a4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001752a8: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x001752ac: ld $ra, 0x18($sp)
    return func_001698d0();  // Tail call                       // 0x001752b0: j 0x1698d0
    sp = sp + 0x20;                                             // 0x001752b4: addiu $sp, $sp, 0x20
label_0x1752b8:
    a0 = s0;                                                    // 0x001752b8: move $a0, $s0
    func_001752e8();  // 1752e8                                 // 0x001752bc: jal 0x1752e8
    a1 = s1;                                                    // 0x001752c0: move $a1, $s1
    *(uint32_t*)(s2) = v0;                                      // 0x001752c4: sw $v0, 0($s2)
label_0x1752c8:
    s0 = *(int64_t*)(sp);                                       // 0x001752c8: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x001752cc: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001752d0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001752d4: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x001752d8: ld $ra, 0x18($sp)
    return;                                                     // 0x001752dc: jr $ra
    sp = sp + 0x20;                                             // 0x001752e0: addiu $sp, $sp, 0x20
}