void func_001418a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001418a0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001418a4: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x001418a8: move $s1, $a1
    v0 = ((unsigned)s1 < (unsigned)6) ? 1 : 0;                  // 0x001418ac: sltiu $v0, $s1, 6
    *(uint64_t*)(sp) = s0;                                      // 0x001418b0: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001418b4: sd $ra, 0x10($sp)
    if (v0 != 0) goto label_0x1418cc;                           // 0x001418b8: bnez $v0, 0x1418cc
    s0 = a0;                                                    // 0x001418bc: move $s0, $a0
    a0 = 0x22 << 16;                                            // 0x001418c0: lui $a0, 0x22
    func_00141568();  // 141568                                 // 0x001418c4: jal 0x141568
    a0 = 0x002264a8;  // a0 + 0x64a8                            // 0x001418c8: addiu $a0, $a0, 0x64a8
label_0x1418cc:
    func_00141390();  // 141390                                 // 0x001418cc: jal 0x141390
    /* nop */                                                   // 0x001418d0: nop 
    v0 = 0x25 << 16;                                            // 0x001418d4: lui $v0, 0x25
    v1 = s0 << 1;                                               // 0x001418d8: sll $v1, $s0, 1
    v0 = 0x00255fa0;  // v0 + 0x5fa0                            // 0x001418dc: addiu $v0, $v0, 0x5fa0
    v1 = v1 + s0;                                               // 0x001418e0: addu $v1, $v1, $s0
    s0 = *(int64_t*)(sp);                                       // 0x001418e4: ld $s0, 0($sp)
    v1 = v1 << 1;                                               // 0x001418e8: sll $v1, $v1, 1
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001418ec: ld $ra, 0x10($sp)
    v1 = v1 + s1;                                               // 0x001418f0: addu $v1, $v1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001418f4: ld $s1, 8($sp)
    v1 = v1 << 3;                                               // 0x001418f8: sll $v1, $v1, 3
    a0 = v0 + v1;                                               // 0x001418fc: addu $a0, $v0, $v1
    v1 = v1 + v0;                                               // 0x00141900: addu $v1, $v1, $v0
    *(uint32_t*)(v1) = 0;                                       // 0x00141904: sw $zero, 0($v1)
    *(uint32_t*)((a0) + 4) = 0;                                 // 0x00141908: sw $zero, 4($a0)
    return func_001413a8();  // Tail call                       // 0x0014190c: j 0x1413a8
    sp = sp + 0x20;                                             // 0x00141910: addiu $sp, $sp, 0x20
}