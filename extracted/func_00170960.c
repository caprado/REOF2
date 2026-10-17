void func_00170960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00170960: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x00170964: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00170968: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017096c: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x00170970: move $s1, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00170974: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x00170978: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0017097c: sd $s3, 0x18($sp)
    s3 = a3;                                                    // 0x00170980: move $s3, $a3
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00170984: sd $s4, 0x20($sp)
    s4 = t0;                                                    // 0x00170988: move $s4, $t0
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x0017098c: sd $ra, 0x28($sp)
    func_00114320();  // 114320                                 // 0x00170990: jal 0x114320
    a0 = *(int32_t*)((s0) + 0x40);                              // 0x00170994: lw $a0, 0x40($s0)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x00170998: lw $v1, 0xc($s0)
    a1 = *(int32_t*)((s0) + 0x10);                              // 0x0017099c: lw $a1, 0x10($s0)
    a2 = *(int32_t*)((s0) + 0x14);                              // 0x001709a0: lw $a2, 0x14($s0)
    v1 = v1 + a1;                                               // 0x001709a4: addu $v1, $v1, $a1
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x001709a8: lw $a0, 0x18($s0)
    v1 = v1 << 0xb;                                             // 0x001709ac: sll $v1, $v1, 0xb
    v0 = *(int32_t*)((s0) + 8);                                 // 0x001709b0: lw $v0, 8($s0)
    v1 = v1 + a2;                                               // 0x001709b4: addu $v1, $v1, $a2
    if (a0 == 0) { /* break (trap) */ goto label_0x1709c0; }    // 0x001709b8: beqzl $a0, 0x1709c0
    /* (delay slot executed only when the branch above is taken) */  // 0x001709bc: break 0, 7
label_0x1709c0:
    lo = v1 / a0; hi = v1 % a0;                                 // 0x001709c0: div $zero, $v1, $a0
    v0 = v0 - a1;                                               // 0x001709c4: subu $v0, $v0, $a1
    v0 = v0 << 0xb;                                             // 0x001709c8: sll $v0, $v0, 0xb
    v0 = v0 + -0x1000;                                          // 0x001709cc: addiu $v0, $v0, -0x1000
    a1 = v0 - a2;                                               // 0x001709d0: subu $a1, $v0, $a2
    a3 = hi;                                                    // 0x001709d4: mfhi $a3
    a0 = a0 - a3;                                               // 0x001709d8: subu $a0, $a0, $a3
    v0 = (a0 < a1) ? 1 : 0;                                     // 0x001709dc: slt $v0, $a0, $a1
    if (v0 != 0) { *(uint32_t*)(s1) = a0; goto label_0x170a08; }  // 0x001709e0: bnezl $v0, 0x170a08
    /* (delay slot executed only when the branch above is taken) */  // 0x001709e4: sw $a0, 0($s1)
    v0 = *(int32_t*)(s0);                                       // 0x001709e8: lw $v0, 0($s0)
    *(uint32_t*)(s1) = a1;                                      // 0x001709ec: sw $a1, 0($s1)
    v0 = v0 + a3;                                               // 0x001709f0: addu $v0, $v0, $a3
    *(uint32_t*)(s4) = 0;                                       // 0x001709f4: sw $zero, 0($s4)
    *(uint32_t*)(s2) = v0;                                      // 0x001709f8: sw $v0, 0($s2)
    goto label_0x170a28;                                        // 0x001709fc: b 0x170a28
    *(uint32_t*)(s3) = 0;                                       // 0x00170a00: sw $zero, 0($s3)
    /* nop */                                                   // 0x00170a04: nop 
label_0x170a08:
    a0 = *(int32_t*)(s0);                                       // 0x00170a08: lw $a0, 0($s0)
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x00170a0c: lw $v0, 0x18($s0)
    v1 = a0 + a3;                                               // 0x00170a10: addu $v1, $a0, $a3
    v0 = v0 - a3;                                               // 0x00170a14: subu $v0, $v0, $a3
    *(uint32_t*)(s2) = v1;                                      // 0x00170a18: sw $v1, 0($s2)
    v0 = a1 - v0;                                               // 0x00170a1c: subu $v0, $a1, $v0
    *(uint32_t*)(s3) = a0;                                      // 0x00170a20: sw $a0, 0($s3)
    *(uint32_t*)(s4) = v0;                                      // 0x00170a24: sw $v0, 0($s4)
label_0x170a28:
    a0 = *(int32_t*)((s0) + 0x40);                              // 0x00170a28: lw $a0, 0x40($s0)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00170a2c: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00170a30: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00170a34: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00170a38: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00170a3c: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x00170a40: ld $ra, 0x28($sp)
    return func_00114300();  // Tail call                       // 0x00170a44: j 0x114300
    sp = sp + 0x30;                                             // 0x00170a48: addiu $sp, $sp, 0x30
}