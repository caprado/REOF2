void func_006c0488() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c0488: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006c048c: sd $s0, 0x20($sp)
    s0 = a0;                                                    // 0x006c0490: move $s0, $a0
    v0 = ((unsigned)a1 < (unsigned)s0) ? 1 : 0;                 // 0x006c0494: sltu $v0, $a1, $s0
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x006c0498: sd $s1, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006c049c: sd $s2, 0x30($sp)
    s2 = t0;                                                    // 0x006c04a0: move $s2, $t0
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x006c04a4: sd $s3, 0x38($sp)
    s3 = a3;                                                    // 0x006c04a8: move $s3, $a3
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c04ac: sd $ra, 0x40($sp)
    t0 = sp + 8;                                                // 0x006c04b0: addiu $t0, $sp, 8
    a3 = sp;                                                    // 0x006c04b4: move $a3, $sp
    if (v0 == 0) goto label_0x6c0500;                           // 0x006c04b8: beqz $v0, 0x6c0500
    s1 = a2;                                                    // 0x006c04bc: move $s1, $a2
    func_006c0528();  // 6c0528                                 // 0x006c04c0: jal 0x6c0528
    /* nop */                                                   // 0x006c04c4: nop 
    a0 = s0;                                                    // 0x006c04c8: move $a0, $s0
    a1 = *(int64_t*)((sp) + 8);                                 // 0x006c04cc: ld $a1, 8($sp)
    a3 = sp + 0x10;                                             // 0x006c04d0: addiu $a3, $sp, 0x10
    t0 = sp + 0x18;                                             // 0x006c04d4: addiu $t0, $sp, 0x18
    func_006c0528();  // 6c0528                                 // 0x006c04d8: jal 0x6c0528
    a2 = (int64_t)s1 << 0x20;                                   // 0x006c04dc: dsll32 $a2, $s1, 0
    v0 = *(int64_t*)(sp);                                       // 0x006c04e0: ld $v0, 0($sp)
    v1 = *(int64_t*)((sp) + 0x10);                              // 0x006c04e4: ld $v1, 0x10($sp)
    a0 = *(int64_t*)((sp) + 0x18);                              // 0x006c04e8: ld $a0, 0x18($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x006c04ec: dsll32 $v0, $v0, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x006c04f0: daddu $v0, $v0, $v1
    *(uint64_t*)(s3) = v0;                                      // 0x006c04f4: sd $v0, 0($s3)
    goto label_0x6c050c;                                        // 0x006c04f8: b 0x6c050c
    *(uint64_t*)(s2) = a0;                                      // 0x006c04fc: sd $a0, 0($s2)
label_0x6c0500:
    v0 = -1;                                                    // 0x006c0500: addiu $v0, $zero, -1
    *(uint64_t*)(s3) = v0;                                      // 0x006c0504: sd $v0, 0($s3)
    *(uint64_t*)(s2) = 0;                                       // 0x006c0508: sd $zero, 0($s2)
label_0x6c050c:
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006c050c: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x006c0510: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006c0514: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x006c0518: ld $s3, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c051c: ld $ra, 0x40($sp)
    return;                                                     // 0x006c0520: jr $ra
    sp = sp + 0x50;                                             // 0x006c0524: addiu $sp, $sp, 0x50
}