void func_00141918() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00141918: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0014191c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00141920: move $s1, $a1
    v0 = ((unsigned)s1 < (unsigned)6) ? 1 : 0;                  // 0x00141924: sltiu $v0, $s1, 6
    *(uint64_t*)(sp) = s0;                                      // 0x00141928: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0014192c: sd $s2, 0x10($sp)
    s2 = a3;                                                    // 0x00141930: move $s2, $a3
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00141934: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x00141938: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0014193c: sd $ra, 0x20($sp)
    if (v0 != 0) goto label_0x141954;                           // 0x00141940: bnez $v0, 0x141954
    s0 = a0;                                                    // 0x00141944: move $s0, $a0
    a0 = 0x22 << 16;                                            // 0x00141948: lui $a0, 0x22
    func_00141568();  // 141568                                 // 0x0014194c: jal 0x141568
    a0 = 0x002264c8;  // a0 + 0x64c8                            // 0x00141950: addiu $a0, $a0, 0x64c8
label_0x141954:
    if (s0 < 0) goto label_0x141964;                            // 0x00141954: bltz $s0, 0x141964
    v0 = (s1 < 8) ? 1 : 0;                                      // 0x00141958: slti $v0, $s1, 8
    if (v0 != 0) goto label_0x141970;                           // 0x0014195c: bnez $v0, 0x141970
    /* nop */                                                   // 0x00141960: nop 
label_0x141964:
    a0 = 0x22 << 16;                                            // 0x00141964: lui $a0, 0x22
    func_00141568();  // 141568                                 // 0x00141968: jal 0x141568
    a0 = 0x002264f0;  // a0 + 0x64f0                            // 0x0014196c: addiu $a0, $a0, 0x64f0
label_0x141970:
    func_00141390();  // 141390                                 // 0x00141970: jal 0x141390
    /* nop */                                                   // 0x00141974: nop 
    a0 = 0x22 << 16;                                            // 0x00141978: lui $a0, 0x22
    v0 = s0 << 1;                                               // 0x0014197c: sll $v0, $s0, 1
    v0 = v0 + s0;                                               // 0x00141980: addu $v0, $v0, $s0
    v0 = v0 << 1;                                               // 0x00141984: sll $v0, $v0, 1
    v0 = v0 + s1;                                               // 0x00141988: addu $v0, $v0, $s1
    v0 = v0 << 3;                                               // 0x0014198c: sll $v0, $v0, 3
    s0 = 0x25 << 16;                                            // 0x00141990: lui $s0, 0x25
    s0 = 0x00255fa0;  // s0 + 0x5fa0                            // 0x00141994: addiu $s0, $s0, 0x5fa0
    s0 = s0 + v0;                                               // 0x00141998: addu $s0, $s0, $v0
    v1 = *(int32_t*)(s0);                                       // 0x0014199c: lw $v1, 0($s0)
    if (v1 == 0) goto label_0x1419b0;                           // 0x001419a0: beqz $v1, 0x1419b0
    a0 = 0x00226518;  // a0 + 0x6518                            // 0x001419a4: addiu $a0, $a0, 0x6518
    func_00141568();  // 141568                                 // 0x001419a8: jal 0x141568
    /* nop */                                                   // 0x001419ac: nop 
label_0x1419b0:
    *(uint32_t*)((s0) + 4) = s2;                                // 0x001419b0: sw $s2, 4($s0)
    *(uint32_t*)(s0) = s3;                                      // 0x001419b4: sw $s3, 0($s0)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001419b8: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x001419bc: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001419c0: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x001419c4: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001419c8: ld $ra, 0x20($sp)
    return func_001413a8();  // Tail call                       // 0x001419cc: j 0x1413a8
    sp = sp + 0x30;                                             // 0x001419d0: addiu $sp, $sp, 0x30
}